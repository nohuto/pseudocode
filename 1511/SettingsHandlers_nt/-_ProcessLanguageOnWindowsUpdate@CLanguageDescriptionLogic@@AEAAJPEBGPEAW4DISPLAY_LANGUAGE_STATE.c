/*
 * XREFs of ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801490F4
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148758 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148E94 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180229F9C (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x180229FD8 (-IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  int *Value; // r14
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int IsResourceAvailable; // r12d
  int SearchStatus; // eax
  unsigned int v11; // edx
  __int64 v12; // r13
  __int64 v14; // [rsp+28h] [rbp-60h]
  bool v15; // [rsp+90h] [rbp+8h] BYREF
  DWORD v16; // [rsp+A0h] [rbp+18h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_180294690[v8],
      (char)this,
      a2);
  }
  *(_DWORD *)a3 = 18;
  IsResourceAvailable = 0;
  if ( *((_BYTE *)this + 88) )
  {
    *(_DWORD *)a3 = 12;
  }
  else if ( *((_BYTE *)this + 89) )
  {
    SearchStatus = CDataDeployment::GetSearchStatus(*(_QWORD *)(*((_QWORD *)this + 1) + 56LL));
    switch ( SearchStatus )
    {
      case 2:
        IsResourceAvailable = CDataDeployment::IsResourceAvailable(
                                *(CDataDeployment **)(*((_QWORD *)this + 1) + 56LL),
                                a2,
                                &v15);
        if ( IsResourceAvailable >= 0 )
        {
          if ( v15 )
            IsResourceAvailable = CLanguageDescriptionLogic::_LanguageIsOnWU(this, a2, a3);
          else
            *(_DWORD *)a3 = 16;
        }
        break;
      case 1:
        *(_DWORD *)a3 = 11;
        break;
      case 0:
        *(_DWORD *)a3 = 11;
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(void *), _QWORD))(**(_QWORD **)(*((_QWORD *)this + 1)
                                                                                                 + 56LL)
                                                                                   + 8LL))(
               *(_QWORD *)(*((_QWORD *)this + 1) + 56LL),
               CDisplayLanguageData::s_WUSearchCompleted_CB,
               *((_QWORD *)this + 1)) < 0 )
          *(_DWORD *)a3 = 18;
        break;
    }
  }
  else
  {
    *(_DWORD *)a3 = 13;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = IsResourceAvailable;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_180294690[v12],
      this,
      v14,
      *(_DWORD *)a3);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)IsResourceAvailable;
}
