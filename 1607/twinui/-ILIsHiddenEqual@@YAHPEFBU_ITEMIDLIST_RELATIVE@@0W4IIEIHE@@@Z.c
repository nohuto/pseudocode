/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18047F13C
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18047FB30 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2)
{
  int v2; // edi
  _UNKNOWN **v3; // rbx
  BOOL v6; // r8d

  v2 = 0;
  v3 = &off_180617D28;
  v6 = 1;
  do
  {
    if ( !v6 )
      break;
    if ( *((_DWORD *)v3 + 2) )
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v3)(a1, a2, *((unsigned int *)v3 - 2)) == 0;
    ++v2;
    v3 += 3;
  }
  while ( (unsigned __int64)v2 < 9 );
  return v6;
}
