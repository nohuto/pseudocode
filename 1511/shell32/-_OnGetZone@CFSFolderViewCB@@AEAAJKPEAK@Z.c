/*
 * XREFs of ?_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x180453074
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800575C0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHMapUrlToZone @ 0x180506260 (SHMapUrlToZone.c)
 */

__int64 __fastcall CFSFolderViewCB::_OnGetZone(CFSFolder **this, __int64 a2, unsigned int *a3)
{
  __int64 v4; // rdx
  unsigned int v6[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a3 && (int)CFSFolder::_GetPath(this[10], v7) >= 0 && (int)SHMapUrlToZone(v7, v4, 1LL, v6) >= 0 )
    *a3 = v6[0];
  return 0LL;
}
