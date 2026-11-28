/*
 * XREFs of ?get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemRenamePC::get_IsEnabled(
        SystemSettings::DataModel::CPCSystemRenamePC *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v4; // rcx
  int *Value; // rbx
  unsigned __int8 v6; // di
  unsigned __int16 *v7; // rdx
  unsigned int v8; // ecx
  unsigned __int16 *v9; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v10; // rcx
  unsigned __int16 *v11; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rsi
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  v6 = 1;
  if ( Value )
    ++*Value;
  v7 = (unsigned __int16 *)"                                                                                             "
                           "                                                                                             "
                           "                                                                                             "
                           "                                                                                             "
                           "                                                                                                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v8],
        this);
  }
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v4, v7);
  if ( unk_18045073B
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v10, v9), HIBYTE(word_180450739))
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v12, v11), (_BYTE)word_180450739) )
  {
    v6 = 0;
  }
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v14],
      this,
      0,
      v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}
