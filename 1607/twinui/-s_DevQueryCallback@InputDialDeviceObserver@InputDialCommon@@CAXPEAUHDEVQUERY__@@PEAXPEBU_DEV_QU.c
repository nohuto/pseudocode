/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1801A0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18010EF20 (-OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _DWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  CInputDialExperienceManager *v4; // rcx
  __int64 (__fastcall *v5)(CInputDialExperienceManager *, unsigned __int8); // rax
  __int64 v6; // rdx

  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      if ( ++*a2 == 1 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\inc\\inputdialcommon.h",
          "na",
          386,
          "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
          1);
        v4 = (CInputDialExperienceManager *)*((_QWORD *)a2 + 2);
        LOBYTE(v6) = 1;
        v5 = **(__int64 (__fastcall ***)(CInputDialExperienceManager *, unsigned __int8))v4;
        goto LABEL_14;
      }
    }
    else if ( *(_DWORD *)a3 == 3 && (*a2)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\inc\\inputdialcommon.h",
        "na",
        393,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        *a2);
      v4 = (CInputDialExperienceManager *)*((_QWORD *)a2 + 2);
      v5 = **(__int64 (__fastcall ***)(CInputDialExperienceManager *, unsigned __int8))v4;
LABEL_7:
      v6 = 0LL;
LABEL_14:
      v5(v4, v6);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\inc\\inputdialcommon.h",
      "na",
      400,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *a2);
    if ( !*a2 )
    {
      v4 = (CInputDialExperienceManager *)*((_QWORD *)a2 + 2);
      v5 = **(__int64 (__fastcall ***)(CInputDialExperienceManager *, unsigned __int8))v4;
      if ( v5 == CInputDialExperienceManager::OnPairedStateChanged )
      {
        CInputDialExperienceManager::OnPairedStateChanged(v4, 0);
        return;
      }
      goto LABEL_7;
    }
  }
}
