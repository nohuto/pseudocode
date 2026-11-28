/*
 * XREFs of FsLibPrivateInsertSharedRangeLock @ 0x1C001E01C
 * Callers:
 *     FsLibPrivateInsertRangeLock @ 0x1C001DF84 (FsLibPrivateInsertRangeLock.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     FsLibFindFirstOverlappingSharedRangeNode @ 0x1C001E160 (FsLibFindFirstOverlappingSharedRangeNode.c)
 *     FsLibSplitRangeLocks @ 0x1C001E2BC (FsLibSplitRangeLocks.c)
 */

char __fastcall FsLibPrivateInsertSharedRangeLock(__int64 a1, _RTL_SPLAY_LINKS *a2)
{
  _RTL_SPLAY_LINKS **p_LeftChild; // r15
  PRTL_SPLAY_LINKS *v4; // r14
  __int64 FirstOverlappingSharedRangeNode; // rax
  _RTL_SPLAY_LINKS *v6; // rbp
  _RTL_SPLAY_LINKS *v7; // rax
  _RTL_SPLAY_LINKS *v8; // rcx
  _RTL_SPLAY_LINKS *v9; // rax
  __int64 v10; // rbx
  _RTL_SPLAY_LINKS *v11; // rax
  _RTL_SPLAY_LINKS **p_Parent; // rcx
  _RTL_SPLAY_LINKS *LeftChild; // r8
  unsigned __int64 v14; // rdx
  PRTL_SPLAY_LINKS v15; // rdi
  PRTL_SPLAY_LINKS v16; // rax
  _RTL_SPLAY_LINKS *v17; // rsi
  char v19; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SPLAY_LINKS *v20; // [rsp+68h] [rbp+10h] BYREF

  p_LeftChild = &a2[1].LeftChild;
  v4 = (PRTL_SPLAY_LINKS *)(a1 + 8);
  FirstOverlappingSharedRangeNode = FsLibFindFirstOverlappingSharedRangeNode(
                                      *(_QWORD *)(a1 + 8),
                                      (int)a2 + 8,
                                      (int)a2 + 32,
                                      (unsigned int)&v20,
                                      (__int64)&v19);
  v6 = (_RTL_SPLAY_LINKS *)FirstOverlappingSharedRangeNode;
  if ( FirstOverlappingSharedRangeNode )
  {
    v10 = FirstOverlappingSharedRangeNode - 24;
    v11 = *(_RTL_SPLAY_LINKS **)(FirstOverlappingSharedRangeNode - 24);
    p_Parent = (_RTL_SPLAY_LINKS **)v10;
    if ( v11 )
    {
      LeftChild = a2->LeftChild;
      do
      {
        v14 = (unsigned __int64)v11->LeftChild;
        if ( (unsigned __int64)LeftChild < v14
          || LeftChild == (_RTL_SPLAY_LINKS *)v14 && (!a2->RightChild || v11->RightChild) )
        {
          break;
        }
        p_Parent = &v11->Parent;
        v11 = v11->Parent;
      }
      while ( v11 );
    }
    if ( !*p_Parent )
      *(_QWORD *)(v10 + 48) = a2;
    a2->Parent = *p_Parent;
    *p_Parent = a2;
    *v4 = RtlSplay(v6);
    if ( (unsigned __int64)*p_LeftChild > *(_QWORD *)(v10 + 16) )
    {
      *(_QWORD *)(v10 + 16) = *p_LeftChild;
      while ( 1 )
      {
        v16 = RtlRealSuccessor(v6);
        v17 = v16;
        if ( !v16 )
          break;
        v15 = v16 - 1;
        if ( v16[-1].Parent->LeftChild > (_RTL_SPLAY_LINKS *)*(_QWORD *)(v10 + 16) )
          break;
        if ( !*(_BYTE *)(v10 + 8) && LOBYTE(v15->LeftChild) )
          FsLibSplitRangeLocks(&v16[-1], 0LL, 0LL, 0LL);
        **(_QWORD **)(v10 + 48) = v15->Parent;
        *(_QWORD *)(v10 + 48) = v15[2].Parent;
        if ( v15->RightChild > (_RTL_SPLAY_LINKS *)*(_QWORD *)(v10 + 16) )
        {
          if ( LOBYTE(v15->LeftChild) )
            *(_BYTE *)(v10 + 8) = 1;
          *(_QWORD *)(v10 + 16) = v15->RightChild;
        }
        RtlDeleteNoSplay(v17, v4);
        ExFreeToNPagedLookasideList(&FsLibRangeLockTreeNodeLookasideList, &v17[-1]);
      }
    }
    if ( *(_BYTE *)(v10 + 8) )
      FsLibSplitRangeLocks(v10, 0LL, 0LL, 0LL);
  }
  else
  {
    v7 = (_RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&FsLibRangeLockTreeNodeLookasideList);
    if ( !v7 )
      return (char)v7;
    v8 = v7 + 1;
    v7[1].Parent = v7 + 1;
    v7[1].LeftChild = 0LL;
    v7[1].RightChild = 0LL;
    LOBYTE(v7->LeftChild) = 0;
    v7[2].Parent = a2;
    v7->Parent = a2;
    v7->RightChild = *p_LeftChild;
    v9 = v20;
    a2->Parent = 0LL;
    if ( v9 )
    {
      if ( v19 )
        v9->LeftChild = v8;
      else
        v9->RightChild = v8;
      v8->Parent = v9;
      *v4 = RtlSplay(v8);
    }
    else
    {
      *v4 = v8;
    }
  }
  LOBYTE(v7) = 1;
  return (char)v7;
}
