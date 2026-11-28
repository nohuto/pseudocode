/*
 * XREFs of ParsePrinterNameEx @ 0x1800114E8
 * Callers:
 *     Printjob_GetPidl @ 0x180011454 (Printjob_GetPidl.c)
 *     Printer_AddPrinterPropPages @ 0x18023AD00 (Printer_AddPrinterPropPages.c)
 *     Printer_LoadIconsW @ 0x18023AE40 (Printer_LoadIconsW.c)
 *     Printers_RegisterWindowW @ 0x18023AF60 (Printers_RegisterWindowW.c)
 *     SHInvokePrinterCommandW @ 0x18023B150 (SHInvokePrinterCommandW.c)
 * Callees:
 *     Printers_CreateBindInfo @ 0x1800115E4 (Printers_CreateBindInfo.c)
 *     sub_18001171C @ 0x18001171C (sub_18001171C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ParsePrinterNameEx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT v6; // esi
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  v6 = Printers_CreateBindInfo((int)&v9, a4, 1, 0, &v9);
  if ( v6 >= 0 )
  {
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             v9);
      if ( v6 >= 0 )
        v6 = sub_18001171C(a1, a2, ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
