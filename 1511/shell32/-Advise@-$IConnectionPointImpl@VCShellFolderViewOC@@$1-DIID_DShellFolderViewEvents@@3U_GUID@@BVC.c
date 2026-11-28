/*
 * XREFs of ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1804BA060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804B9ECC (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Advise(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _BYTE *, struct IUnknown **),
        _DWORD *a3)
{
  int v6; // esi
  int v7; // eax
  struct IUnknown *v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+28h] [rbp-40h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 && a3 )
  {
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v10);
    v6 = (**a2)(a2, v10, &v9);
    if ( v6 < 0 )
    {
      if ( v6 == -2147467262 )
        v6 = -2147220990;
    }
    else
    {
      v7 = ATL::CComDynamicUnkArray::Add((ATL::CComDynamicUnkArray *)(a1 + 8), v9);
      *a3 = v7;
      if ( v7 )
        return 0;
      v6 = -2147220991;
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
    *a3 = 0;
    return (unsigned int)v6;
  }
  return 2147500035LL;
}
