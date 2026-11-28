/*
 * XREFs of ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804BBA84
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18021047C (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x180210BCC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BADCC (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1804BB65C (-GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComDispatchDriver::GetProperty(struct IDispatch *a1, unsigned int a2, struct tagVARIANT *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int128 v5; // [rsp+50h] [rbp-48h] BYREF
  int v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+64h] [rbp-34h]

  if ( !a3 )
    return 2147500035LL;
  if ( !a1 )
    return 2147942487LL;
  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v7 = 0;
  v5 = 0LL;
  return ((__int64 (__fastcall *)(struct IDispatch *, _QWORD, GUID *, __int64, __int16, __int128 *, struct tagVARIANT *, _QWORD, _QWORD))lpVtbl[2].QueryInterface)(
           a1,
           a2,
           &GUID_NULL,
           1024LL,
           2,
           &v5,
           a3,
           0LL,
           0LL);
}
