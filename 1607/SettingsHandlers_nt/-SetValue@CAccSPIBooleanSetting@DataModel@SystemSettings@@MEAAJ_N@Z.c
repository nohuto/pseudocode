/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006CA90
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180065EC0 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800684D0 (-SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180068530 (-SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        bool a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int Error; // esi
  const char *v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // r13
  int v11; // r15d
  int v12; // edx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v17; // [rsp+28h] [rbp-30h]
  int TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v19; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  Error = 1;
  ++*p_TlsValue;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v9],
      this,
      a2);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *, const char *))(*(_QWORD *)this + 256LL))(
    this,
    v7);
  v10 = *((_QWORD *)this + 10);
  if ( *(_BYTE *)(v10 + 40) )
    a2 = !a2;
  v11 = *((_DWORD *)this + 51);
  v12 = *(_DWORD *)(v10 + 36);
  if ( a2 != ((v12 & v11) != 0) )
  {
    if ( a2 )
      v13 = v11 | v12;
    else
      v13 = v11 & ~v12;
    *((_DWORD *)this + 51) = v13;
    *((_DWORD *)this + 50) = *(_DWORD *)(v10 + 32);
    if ( SystemParametersInfoW(*(_DWORD *)(v10 + 28), *(_DWORD *)(v10 + 32), (char *)this + 200, 3u) )
    {
      Error = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v10 + 28), 0LL);
    }
    else
    {
      *((_DWORD *)this + 51) = v11;
      Error = ResultFromKnownLastError();
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = (unsigned int)(5 * *p_TlsValue);
    if ( (unsigned int)v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479 - v14;
    LODWORD(v17) = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v15],
      this,
      v17);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return Error;
}
