/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x180532FF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180533158 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x18053319C (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+40h] [rbp-58h] BYREF
  int v5; // [rsp+44h] [rbp-54h] BYREF
  GUID v6; // [rsp+48h] [rbp-50h]
  GUID v7; // [rsp+60h] [rbp-38h]
  struct IPropertyBag *v8; // [rsp+78h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_SDSPatch_FindPrinterThread_Start);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, (LPVOID *)SecuritySet) >= 0 )
  {
    memset_0(&v5, 0, 0x3CuLL);
    v4 = 64;
    v6 = CLSID_DsQuery;
    v5 = -2147483614;
    v7 = CLSID_DsFindPrinter;
    if ( (int)_GetPrintPropertyBag(a1, &v8) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, int *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
        *(_QWORD *)SecuritySet,
        0LL,
        &v4,
        0LL);
    if ( v8 )
      ((void (__fastcall *)(struct IPropertyBag *))v8->lpVtbl->Release)(v8);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_SDSPatch_FindPrinterThread_Stop);
  return 0LL;
}
