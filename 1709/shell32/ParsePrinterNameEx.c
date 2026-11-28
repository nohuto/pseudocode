/*
 * XREFs of ParsePrinterNameEx @ 0x180015D58
 * Callers:
 *     Printjob_GetPidl @ 0x180015CCC (Printjob_GetPidl.c)
 *     Printer_AddPrinterPropPages @ 0x1801BA9E0 (Printer_AddPrinterPropPages.c)
 *     Printer_LoadIconsW @ 0x1801BAD00 (Printer_LoadIconsW.c)
 *     Printers_RegisterWindowW @ 0x1801BAE20 (Printers_RegisterWindowW.c)
 *     SHInvokePrinterCommandW @ 0x1801BB010 (SHInvokePrinterCommandW.c)
 * Callees:
 *     Printers_CreateBindInfo @ 0x180015E28 (Printers_CreateBindInfo.c)
 *     _ParsePrinterName @ 0x180015F54 (_ParsePrinterName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ParsePrinterNameEx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT v6; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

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
        v6 = ParsePrinterName(a1, a2, ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
