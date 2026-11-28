/*
 * XREFs of FsLibSplitRangeLocks @ 0x1C001FB60
 * Callers:
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001F688 (FsLibPrivateInsertSharedRangeLock.c)
 *     FsLibUnlockRangeShared @ 0x1C001F83C (FsLibUnlockRangeShared.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 */

_RTL_SPLAY_LINKS *__fastcall FsLibSplitRangeLocks(
        __int64 a1,
        _RTL_SPLAY_LINKS *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  _RTL_SPLAY_LINKS *result; // rax
  _RTL_SPLAY_LINKS *v6; // rbp
  _RTL_SPLAY_LINKS *v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 LeftChild; // rbx
  _RTL_SPLAY_LINKS *Parent; // r14
  BOOL v11; // r13d
  _RTL_SPLAY_LINKS *v12; // r15
  int v13; // ecx
  _RTL_SPLAY_LINKS *v14; // r14
  PRTL_SPLAY_LINKS v15; // rax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  int v17; // [rsp+60h] [rbp+8h]

  result = (_RTL_SPLAY_LINKS *)&retaddr;
  v6 = (_RTL_SPLAY_LINKS *)a1;
  v17 = 0;
  if ( *(_BYTE *)(a1 + 8) )
  {
    v8 = *(_QWORD *)(a1 + 16);
    a2 = (_RTL_SPLAY_LINKS *)a1;
    LeftChild = 0LL;
    v7 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
LABEL_4:
    Parent = a2->Parent;
    v11 = *(_QWORD *)(a1 + 16) > v8;
    while ( 1 )
    {
      if ( !Parent )
      {
        v6->RightChild = (_RTL_SPLAY_LINKS *)LeftChild;
        return result;
      }
      result = a2->Parent;
      if ( v6->Parent == a2->Parent )
      {
        LeftChild = (unsigned __int64)Parent[1].LeftChild;
        v7 = Parent->LeftChild;
        if ( !v11 )
          v6->RightChild = (_RTL_SPLAY_LINKS *)LeftChild;
        goto LABEL_9;
      }
      result = Parent->LeftChild;
      if ( (unsigned __int64)result > LeftChild && (Parent->RightChild || result != v7) )
      {
        result = (_RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&FsLibRangeLockTreeNodeLookasideList);
        v12 = result;
        if ( result )
        {
          v14 = result + 1;
          result[1].Parent = result + 1;
          result[1].LeftChild = 0LL;
          result[1].RightChild = 0LL;
          LOBYTE(result->LeftChild) = 0;
          if ( v6[1].RightChild )
          {
            v15 = RtlRealSuccessor(v6 + 1);
            v15->LeftChild = v14;
          }
          else
          {
            v15 = v6 + 1;
            v6[1].RightChild = v14;
          }
          v14->Parent = v15;
          Parent = v12;
          v12->Parent = a2->Parent;
          a2->Parent = 0LL;
          v12[2].Parent = v6[2].Parent;
          result = v6->RightChild;
          v6[2].Parent = a2;
          v12->RightChild = result;
          v6->RightChild = (_RTL_SPLAY_LINKS *)LeftChild;
          if ( v17 )
            v17 = 0;
          else
            LOBYTE(v6->LeftChild) = 0;
          v6 = v12;
          goto LABEL_9;
        }
        v13 = v17;
        if ( LOBYTE(v6->LeftChild) )
          v13 = 1;
        LOBYTE(v6->LeftChild) = 1;
        v17 = v13;
      }
      if ( v11 && Parent->LeftChild > (_RTL_SPLAY_LINKS *)v8 )
        return result;
      result = Parent[1].LeftChild;
      if ( LeftChild < (unsigned __int64)result )
      {
        LeftChild = (unsigned __int64)Parent[1].LeftChild;
        if ( !v11 )
          v6->RightChild = result;
      }
LABEL_9:
      a2 = Parent;
      Parent = Parent->Parent;
    }
  }
  v7 = 0LL;
  v8 = *a3;
  LeftChild = *a4;
  if ( *(_QWORD *)a1 && v8 > LeftChild )
    goto LABEL_4;
  return result;
}
