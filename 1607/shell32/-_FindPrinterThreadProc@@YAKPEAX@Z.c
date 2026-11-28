/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x180508180
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x1805082B0 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x1805082F4 (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1)
{
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+40h] [rbp-58h] BYREF
  int v6; // [rsp+44h] [rbp-54h] BYREF
  GUID v7; // [rsp+48h] [rbp-50h]
  GUID v8; // [rsp+60h] [rbp-38h]
  struct IPropertyBag *v9; // [rsp+78h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_SDSPatch_FindPrinterThread_Start);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    memset_0(&v6, 0, 0x3CuLL);
    v5 = 64;
    v7 = CLSID_DsQuery;
    v6 = -2147483614;
    v8 = CLSID_DsFindPrinter;
    if ( (int)_GetPrintPropertyBag(a1, &v9) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, int *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, &v5, 0LL);
    if ( v9 )
      ((void (__fastcall *)(struct IPropertyBag *))v9->lpVtbl->Release)(v9);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_SDSPatch_FindPrinterThread_Stop);
  return 0LL;
}
