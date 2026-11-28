/*
 * XREFs of ?GetNumProcessorsFromWMI@@YAJPEAK@Z @ 0x1801C60D0
 * Callers:
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C6840 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x1801C6608 (-GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z.c)
 */

__int64 __fastcall GetNumProcessorsFromWMI(unsigned int *a1)
{
  int WMI_Win32_Processor; // ebx
  unsigned int i; // esi
  int v4; // eax
  char v6; // [rsp+50h] [rbp+8h] BYREF
  struct IEnumWbemClassObject *v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  WMI_Win32_Processor = -2147024809;
  if ( a1 )
  {
    *a1 = 0;
    WMI_Win32_Processor = GetWMI_Win32_Processor(&v7);
    if ( WMI_Win32_Processor >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v4 = ((__int64 (__fastcall *)(struct IEnumWbemClassObject *, __int64, __int64, __int64 *, char *))v7->lpVtbl->Next)(
               v7,
               0xFFFFFFFFLL,
               1LL,
               &v8,
               &v6);
        WMI_Win32_Processor = v4;
        if ( v4 )
          break;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v4 >= 0 )
      {
        *a1 = i;
        WMI_Win32_Processor = 0;
      }
      ((void (__fastcall *)(struct IEnumWbemClassObject *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)WMI_Win32_Processor;
}
