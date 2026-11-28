/*
 * XREFs of ?_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18045E960
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18010A030 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::_OnGetZone(CFSFolder **this, __int64 a2, unsigned int *a3)
{
  struct IUnknown *v4; // rdx
  unsigned int v6[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a3 && (int)CFSFolder::_GetPath(this[10], v7) >= 0 && (int)SHMapUrlToZone(v7, v4, 1u, v6) >= 0 )
    *a3 = v6[0];
  return 0LL;
}
