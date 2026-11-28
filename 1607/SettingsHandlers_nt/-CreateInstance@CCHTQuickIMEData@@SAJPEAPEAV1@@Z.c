/*
 * XREFs of ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x1801133C0
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18015C6C8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x180112984 (--_GCCHTQuickIMEData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTQuickIMEData::CreateInstance(struct CCHTQuickIMEData **a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int v5; // ebp
  CCHTQuickIMEData *v6; // rax
  CCHTQuickIMEData *v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rsi
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479LL - v3;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD0u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v4]);
  }
  *a1 = 0LL;
  v5 = -2147024882;
  v6 = (CCHTQuickIMEData *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &CCHTQuickIMEData::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CCHTQuickIMEData *))v7)(v7);
    if ( v5 < 0 )
      CCHTQuickIMEData::`scalar deleting destructor'(v7);
    else
      *a1 = v7;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD1u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v9],
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return (unsigned int)v5;
}
