/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E1F44
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E1F44 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803E1FC8 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180078D18 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18025C568 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E1F44 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  CIDLNode *v2; // rcx
  char *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v6[1] = 0LL;
  v4 = (char *)this + 32;
  v6[0] = (char *)this + 40;
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v4) )
  {
    if ( v5 )
      v2 = (CIDLNode *)(v5 + 8);
    else
      v2 = 0LL;
    CIDLNode::_RemoveAll(v2);
    CLinkedWalk<CIDLNode>::Delete((__int64)&v4);
  }
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)v6) )
    CLinkedWalk<CIDLData>::Delete((__int64)v6);
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
