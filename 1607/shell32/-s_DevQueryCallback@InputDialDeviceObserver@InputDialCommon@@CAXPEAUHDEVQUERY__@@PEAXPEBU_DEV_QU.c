/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18006F890
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPairedStateChanged@RadialControllerObserver@Environment@SystemSettings@@UEAAJ_N@Z @ 0x18006EE20 (-OnPairedStateChanged@RadialControllerObserver@Environment@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18006F608 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _DWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  SystemSettings::Environment::RadialControllerObserver *v4; // rcx
  __int64 (__fastcall *v5)(SystemSettings::Environment::RadialControllerObserver *, char); // rax
  __int64 v6; // rdx

  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      if ( ++*a2 == 1 )
      {
        InputDial::InputDialTraceProvider::Info(
          "Shell\\inc\\InputDialCommon.h",
          "na",
          0x182u,
          "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
          1);
        v4 = (SystemSettings::Environment::RadialControllerObserver *)*((_QWORD *)a2 + 2);
        LOBYTE(v6) = 1;
        v5 = **(__int64 (__fastcall ***)(SystemSettings::Environment::RadialControllerObserver *, char))v4;
        goto LABEL_14;
      }
    }
    else if ( *(_DWORD *)a3 == 3 && (*a2)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        "Shell\\inc\\InputDialCommon.h",
        "na",
        0x189u,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        *a2);
      v4 = (SystemSettings::Environment::RadialControllerObserver *)*((_QWORD *)a2 + 2);
      v5 = **(__int64 (__fastcall ***)(SystemSettings::Environment::RadialControllerObserver *, char))v4;
LABEL_7:
      v6 = 0LL;
LABEL_14:
      v5(v4, v6);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "Shell\\inc\\InputDialCommon.h",
      "na",
      0x190u,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *a2);
    if ( !*a2 )
    {
      v4 = (SystemSettings::Environment::RadialControllerObserver *)*((_QWORD *)a2 + 2);
      v5 = **(__int64 (__fastcall ***)(SystemSettings::Environment::RadialControllerObserver *, char))v4;
      if ( v5 == SystemSettings::Environment::RadialControllerObserver::OnPairedStateChanged )
      {
        SystemSettings::Environment::RadialControllerObserver::OnPairedStateChanged(v4, 0);
        return;
      }
      goto LABEL_7;
    }
  }
}
