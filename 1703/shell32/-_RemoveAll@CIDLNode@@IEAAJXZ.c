/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803502F0
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803502F0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803503A8 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800AD9E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18019AF6C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803502F0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  CIDLNode *v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD **v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-20h]
  char *v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]

  v10 = 0LL;
  v8 = 0LL;
  v9 = (char *)this + 32;
  v7 = (_QWORD **)((char *)this + 40);
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v9) )
  {
    if ( v10 )
      v2 = (CIDLNode *)(v10 + 8);
    else
      v2 = 0LL;
    CIDLNode::_RemoveAll(v2);
    CLinkedWalk<CIDLNode>::Delete((__int64)&v9);
  }
LABEL_7:
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v7) )
  {
    v3 = 0LL;
    v4 = *v7;
    if ( *v7 )
    {
      while ( v4 != v8 )
      {
        v3 = v4;
        v4 = (_QWORD *)*v4;
        if ( !v4 )
          goto LABEL_7;
      }
      v5 = (_QWORD *)*v8;
      if ( v3 )
        *v3 = v5;
      else
        *v7 = v5;
      v8 = v3;
      if ( v4 )
        CZeroInitNew::operator delete(v4);
    }
  }
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
