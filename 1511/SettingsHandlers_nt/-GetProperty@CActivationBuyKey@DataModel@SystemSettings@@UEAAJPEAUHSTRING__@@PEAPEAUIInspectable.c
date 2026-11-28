/*
 * XREFs of ?GetProperty@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003C508 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003F6DC (-IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::GetProperty(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HSTRING string,
        struct IInspectable **a3)
{
  char v3; // r15
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdi
  const wchar_t *StringRawBuffer; // rax
  int v10; // r12d
  int v11; // r15d
  unsigned int ResourceStringValue; // edi
  SystemSettings::DataModel::CActivationStateSingleton *v13; // rcx
  const WCHAR *v14; // rax
  struct IInspectable **v15; // r8
  wchar_t *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rsi
  __int64 v20; // [rsp+28h] [rbp-18h]
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  int TlsValue; // [rsp+38h] [rbp-8h] BYREF
  int v24; // [rsp+90h] [rbp+50h] BYREF
  int v25; // [rsp+98h] [rbp+58h] BYREF

  v3 = (char)this;
  LODWORD(v21) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v8],
      v3,
      StringRawBuffer);
  }
  LOWORD(v10) = 0;
  v11 = 0;
  v25 = 0;
  ResourceStringValue = -2147024809;
  *a3 = 0LL;
  v24 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v10 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 468);
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::IsMachineCoreClient(v13, &v24);
    SLIsWindowsGenuineLocal(&v25);
    v11 = v24;
  }
  v14 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"ActionDescription", -1, 0) == 2 )
  {
    if ( !v11 || v25 )
    {
      v16 = L"SystemSettings_Activation_BuyWindows_ActionDescription";
      if ( (v10 & 0x200) == 0 )
        v16 = L"SystemSettings_Activation_BuyKey_ActionDescription";
    }
    else
    {
      v16 = L"SystemSettings_Activation_BuyUpgrade_ActionDescription";
    }
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, a3, v15);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = ResourceStringValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v18],
      this,
      v20,
      v21);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  return ResourceStringValue;
}
