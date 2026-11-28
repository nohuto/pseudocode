/*
 * XREFs of IUnknown_GetCookieFromProvider @ 0x1804F3278
 * Callers:
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x1805137B8 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_GetCookieFromProvider(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _DWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0;
  v4 = -2147467262;
  if ( a1 )
  {
    v4 = (**a1)(a1, &GUID_61543de8_8d55_421e_8bed_99751e938bcc, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, _DWORD *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &IID_IBrowserProgressAggregator,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
