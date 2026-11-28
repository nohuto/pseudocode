/*
 * XREFs of ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C
 * Callers:
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x18009779C (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x180098D48 (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x180098E5C (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAppIdMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B504C (--$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAppIdMetadata@D.c)
 *     ??$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B510C (--$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VBuildStri.c)
 *     ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B51CC (--$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VIsACOnMetadata.c)
 *     ??$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B524C (--$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B530C (--$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 *     ??$make_shared@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B538C (--$make_shared@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_pt.c)
 *     ??$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5474 (--$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 *     ??$make_shared@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5534 (--$make_shared@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastBoot.c)
 *     ??$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B561C (--$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_shared@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastLogonTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B56DC (--$make_shared@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastLog.c)
 *     ??$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B579C (--$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B585C (--$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$share.c)
 *     ??$make_shared@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B591C (--$make_shared@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B59DC (--$make_shared@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5A9C (--$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastUn.c)
 *     ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5B5C (--$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTi.c)
 *     _lambda_dadee9df6349d4d23b4607cc654352f1_::operator() @ 0x1800B5C34 (_lambda_dadee9df6349d4d23b4607cc654352f1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Metadata::Create(_QWORD *a1, const wchar_t *a2)
{
  _QWORD *refreshed; // rax
  Microsoft::Diagnostics::IsACOnMetadata *v5; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( _o__wcsicmp(L"_lastboottime", a2) )
  {
    if ( _o__wcsicmp(L"_isacon", a2) )
    {
      if ( _o__wcsicmp(L"_isescalationinprogress", a2) )
      {
        if ( _o__wcsicmp(L"_iskerneldebuggerpresent", a2) )
        {
          if ( _o__wcsicmp(L"_lastpowersourcechangetime", a2) )
          {
            if ( _o__wcsicmp(L"_appid", a2) )
            {
              if ( _o__wcsicmp(L"_buildstring", a2) )
              {
                if ( _o__wcsicmp(L"_timesinceosinstall", a2) )
                {
                  if ( _o__wcsicmp(L"_lastsuccessfulrefreshtime", a2) )
                  {
                    if ( _o__wcsicmp(L"_lastapplicationinstalltime", a2) )
                    {
                      if ( _o__wcsicmp(L"_lastunlocktime", a2) )
                      {
                        if ( _o__wcsicmp(L"_lastlogontime", a2) )
                        {
                          if ( _o__wcsicmp(L"_lastdevicearrivalremovaltime", a2) )
                          {
                            if ( _o__wcsicmp(L"_lastresumefromhibernatetime", a2) )
                            {
                              if ( _o__wcsicmp(L"_lastresumefromstandbytime", a2) )
                              {
                                if ( _o__wcsicmp(L"_iscontinuumsessionactive", a2) )
                                {
                                  wil::details::in1diag3::Log_Win32(
                                    retaddr,
                                    (void *)0x56,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\metadata.cpp",
                                    (const char *)0x490);
                                  *a1 = 0LL;
                                  a1[1] = 0LL;
                                  return a1;
                                }
                                refreshed = std::make_shared<Microsoft::Diagnostics::IsContinuumSessionActiveMetadata,>(&v5);
                              }
                              else
                              {
                                refreshed = std::make_shared<Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata,>(&v5);
                              }
                            }
                            else
                            {
                              refreshed = std::make_shared<Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata,>(&v5);
                            }
                          }
                          else
                          {
                            refreshed = std::make_shared<Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata,>(&v5);
                          }
                        }
                        else
                        {
                          refreshed = std::make_shared<Microsoft::Diagnostics::LastLogonTimeMetadata,>(&v5);
                        }
                      }
                      else
                      {
                        refreshed = std::make_shared<Microsoft::Diagnostics::LastUnlockTimeMetadata,>(&v5);
                      }
                    }
                    else
                    {
                      refreshed = std::make_shared<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata,>(&v5);
                    }
                  }
                  else
                  {
                    refreshed = std::make_shared<Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata,>(&v5);
                  }
                }
                else
                {
                  refreshed = std::make_shared<Microsoft::Diagnostics::TimeSinceOSInstallMetadata,>(&v5);
                }
              }
              else
              {
                refreshed = std::make_shared<Microsoft::Diagnostics::BuildStringMetadata,>(&v5);
              }
            }
            else
            {
              refreshed = std::make_shared<Microsoft::Diagnostics::AppIdMetadata,>(&v5);
            }
          }
          else
          {
            refreshed = std::make_shared<Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata,>(&v5);
          }
        }
        else
        {
          refreshed = std::make_shared<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata,>(&v5);
        }
      }
      else
      {
        refreshed = std::make_shared<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>(&v5);
      }
    }
    else
    {
      refreshed = std::make_shared<Microsoft::Diagnostics::IsACOnMetadata,>(&v5);
    }
  }
  else
  {
    refreshed = std::make_shared<Microsoft::Diagnostics::LastBootTimeMetadata,>(&v5);
  }
  *a1 = *refreshed;
  a1[1] = refreshed[1];
  *refreshed = 0LL;
  refreshed[1] = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  lambda_dadee9df6349d4d23b4607cc654352f1_::operator()();
  return a1;
}
