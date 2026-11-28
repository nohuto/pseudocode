/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180149C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x180042A68 (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     LUAGetUACPromptPolicy @ 0x1802751E4 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx
  unsigned int ResourceStringValue; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int v15; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_7e89dca9ae307aa65df8744147f37a80_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_7e89dca9ae307aa65df8744147f37a80_Traceguids,
        &asc_180314710[479LL - v6],
        this);
  }
  *a2 = 0LL;
  if ( (int)LUAGetUACPromptPolicy(&v15, &v16) >= 0 && v15 && v16 == 3 )
  {
    v8 = L"SystemSettings_Misc_RestorePC_DisableUACDescription";
  }
  else if ( (unsigned int)LUAIsAdminAndIsOSSilentElevationOn() )
  {
    v8 = *(wchar_t **)(*((_QWORD *)this + 8) + 48LL);
  }
  else
  {
    v8 = L"SystemSettings_Misc_RestorePC_DisableDescription";
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a2, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *v5;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_7e89dca9ae307aa65df8744147f37a80_Traceguids,
      &asc_180314710[v11],
      this,
      ResourceStringValue);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return ResourceStringValue;
}
