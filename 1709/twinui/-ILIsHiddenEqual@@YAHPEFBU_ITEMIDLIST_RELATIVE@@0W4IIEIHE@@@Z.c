/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180363C84
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803645AC (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(const _ITEMIDLIST_RELATIVE *pidl1, const _ITEMIDLIST_RELATIVE *pidl2, IIEIHE a3)
{
  unsigned int v3; // edi
  int (__fastcall **p_pfnCompare)(const _ITEMIDLIST_RELATIVE *, const _ITEMIDLIST_RELATIVE *, IDLHID); // rbx
  BOOL v7; // r8d

  v3 = 0;
  p_pfnCompare = &c_rgHiddenIDs[0].pfnCompare;
  v7 = 1;
  do
  {
    if ( !v7 )
      break;
    if ( *((_DWORD *)p_pfnCompare + 2) )
      v7 = ((__int64 (__fastcall *)(const _ITEMIDLIST_RELATIVE *, const _ITEMIDLIST_RELATIVE *, _QWORD))*p_pfnCompare)(
             pidl1,
             pidl2,
             *((unsigned int *)p_pfnCompare - 2)) == 0;
    ++v3;
    p_pfnCompare += 3;
  }
  while ( v3 < 9 );
  return v7;
}
