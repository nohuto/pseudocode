/*
 * XREFs of ?GetProcessorSpeed@@YAJPEAGI@Z @ 0x1801C6268
 * Callers:
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C6840 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x1801C6608 (-GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z.c)
 */

__int64 __fastcall GetProcessorSpeed(wchar_t *Buffer, int a2)
{
  int WMI_Win32_Processor; // ebx
  int v4; // eax
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+80h] [rbp+20h] BYREF
  int v8; // [rsp+88h] [rbp+28h] BYREF
  struct IEnumWbemClassObject *v9; // [rsp+90h] [rbp+30h] BYREF

  v8 = a2;
  *Buffer = 0;
  WMI_Win32_Processor = GetWMI_Win32_Processor(&v9);
  if ( WMI_Win32_Processor < 0 )
    goto LABEL_12;
  WMI_Win32_Processor = ((__int64 (__fastcall *)(struct IEnumWbemClassObject *, __int64, __int64, __int64 *, int *))v9->lpVtbl->Next)(
                          v9,
                          0xFFFFFFFFLL,
                          1LL,
                          &v7,
                          &v8);
  if ( WMI_Win32_Processor >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    WMI_Win32_Processor = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
                            v7,
                            L"MaxClockSpeed",
                            0LL,
                            &pvarg,
                            0LL,
                            0LL);
    if ( WMI_Win32_Processor >= 0 )
    {
      if ( pvarg.vt == 3 )
      {
        if ( pvarg.lVal < 1000 )
          v4 = StringCchPrintfW(Buffer, 1024LL, L"%ld MHz", pvarg.cyVal.Lo);
        else
          v4 = StringCchPrintfW(Buffer, 1024LL, L"%1.2f GHz", (double)pvarg.lVal / 1000.0);
        WMI_Win32_Processor = v4;
      }
      else
      {
        WMI_Win32_Processor = -2147467259;
      }
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  ((void (__fastcall *)(struct IEnumWbemClassObject *))v9->lpVtbl->Release)(v9);
  if ( WMI_Win32_Processor < 0 )
LABEL_12:
    *Buffer = 0;
  return (unsigned int)WMI_Win32_Processor;
}
