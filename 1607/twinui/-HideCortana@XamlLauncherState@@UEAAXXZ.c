/*
 * XREFs of ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18004F090
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800F9AF0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall XamlLauncherState::HideCortana(XamlLauncherState *this)
{
  int v1; // edi
  CCortanaExperienceManager *v3; // rcx
  void (*v4)(void); // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v1 = *((_DWORD *)this + 10);
  if ( v1 == 7 )
  {
    *((_DWORD *)this + 10) = 8;
    v3 = (CCortanaExperienceManager *)*((_QWORD *)this + 8);
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 88LL);
    if ( (char *)v4 == (char *)CCortanaExperienceManager::Hide )
      CCortanaExperienceManager::Hide(v3);
    else
      v4();
  }
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x200000000000uLL) )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v8 = *((_DWORD *)this + 10);
      v13 = &v8;
      v7 = v1;
      v11 = 4;
      v14 = 4;
      TlgWrite(v6, &unk_180690636, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
