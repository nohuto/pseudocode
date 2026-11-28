/*
 * XREFs of ?_GetShareScope@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804409B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetShareScope(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Path; // ebx
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  Path = CFSFolder::_GetPath(a1, v9);
  if ( Path >= 0 )
  {
    Path = CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv);
    if ( Path >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             v9,
             0LL,
             0LL,
             &pv) >= 0 )
      {
        Path = InitPropVariantFromString((const unsigned __int16 *)pv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Path;
}
