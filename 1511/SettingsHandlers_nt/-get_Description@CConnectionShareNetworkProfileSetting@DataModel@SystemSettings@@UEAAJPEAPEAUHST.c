/*
 * XREFs of ?get_Description@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009BA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqq @ 0x1800791F4 (WPP_SF_sqq.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::get_Description(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this,
        HSTRING *a2)
{
  int *Value; // rbx
  HSTRING *v5; // r8
  unsigned int v6; // ecx
  wchar_t *v7; // rcx
  int ResourceStringById; // ebp
  PVOID *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rsi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdi
  __int64 v18; // [rsp+28h] [rbp-50h]
  DWORD v19; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v21; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        a2,
        -2LL);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v6],
        this,
        a2,
        -2LL);
  }
  v7 = L"SystemSettings_Connections_Profile_Share_Button";
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 272LL) != 2 )
    v7 = L"SystemSettings_Connections_Profile_StopSharing_Button";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, a2, v5);
  if ( ResourceStringById < 0 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_32;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_26;
    v10 = (unsigned int)(5 * (*Value + 1));
    if ( (unsigned int)v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      130,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v11],
      ResourceStringById);
    goto LABEL_25;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_32;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v12 = 5 * (*Value + 1);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x83u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v13],
      StringRawBuffer);
LABEL_25:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_26:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = ResourceStringById;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x84u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v16],
      this,
      v18);
  }
LABEL_32:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)ResourceStringById;
}
