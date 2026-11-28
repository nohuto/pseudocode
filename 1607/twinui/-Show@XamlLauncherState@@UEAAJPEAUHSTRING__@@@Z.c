/*
 * XREFs of ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F290
 * Callers:
 *     ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18004E9D0 (-Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x180050514 (-BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     CortanaHelpers::AllowCortanaAboveLock_0 @ 0x1803FE220 (CortanaHelpers--AllowCortanaAboveLock_0.c)
 */

__int64 __fastcall XamlLauncherState::Show(XamlLauncherState *this, HSTRING a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, HSTRING, unsigned int); // rax
  int v7; // eax
  unsigned int v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  UINT32 cData; // [rsp+20h] [rbp-39h]
  int v21; // [rsp+30h] [rbp-29h] BYREF
  int v22; // [rsp+34h] [rbp-25h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v24; // [rsp+60h] [rbp+7h]
  int v25; // [rsp+68h] [rbp+Fh]
  int v26; // [rsp+6Ch] [rbp+13h]
  int *v27; // [rsp+70h] [rbp+17h]
  int v28; // [rsp+78h] [rbp+1Fh]
  int v29; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *((_BYTE *)this + 927) && !IsPPIEdition() && !(unsigned __int8)CortanaHelpers::AllowCortanaAboveLock_0() )
    return 0LL;
  if ( *((_BYTE *)this + 921) )
    return 2147942487LL;
  *((_WORD *)this + 461) = 0;
  v4 = *((_DWORD *)this + 8);
  if ( !v4 )
  {
    XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 24);
    v5 = *((_QWORD *)this + 7);
    *((_BYTE *)this + 924) = 0;
    *((_DWORD *)this + 8) = 6;
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING, unsigned int))(*(_QWORD *)v5 + 56LL);
    if ( v6 == CCortanaExperienceManager::Show )
      v7 = CCortanaExperienceManager::Show(v5, a2, 1u);
    else
      v7 = v6(v5, a2, 1u);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_7;
    v14 = (unsigned int)v7;
    v15 = 819LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)v14,
      cData);
    goto LABEL_8;
  }
  if ( v4 == 5 )
  {
    v19 = XamlLauncherState::ShowCortanaFromOpenStart((XamlLauncherState *)((char *)this - 24), a2);
    v8 = v19;
    if ( v19 < 0 )
    {
      v14 = (unsigned int)v19;
      v15 = 825LL;
      goto LABEL_32;
    }
  }
  else if ( v4 > 5 )
  {
    if ( v4 <= 7 )
      goto LABEL_27;
    if ( v4 <= 11 )
      goto LABEL_7;
    if ( v4 <= 14 )
    {
LABEL_27:
      v18 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 7) + 56LL))(
              *((_QWORD *)this + 7),
              a2,
              1LL);
      v8 = v18;
      if ( v18 < 0 )
      {
        v14 = (unsigned int)v18;
        v15 = 845LL;
        goto LABEL_32;
      }
    }
    else if ( v4 == 16 )
    {
      XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 24);
      v12 = *((_QWORD *)this + 6);
      *((_DWORD *)this + 8) = 17;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, 7LL);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = (unsigned int)v13;
        v15 = 833LL;
        goto LABEL_32;
      }
      v16 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 8) = 6;
      v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v16 + 56LL))(v16, a2, 1LL);
      v8 = v17;
      if ( v17 < 0 )
      {
        v14 = (unsigned int)v17;
        v15 = 835LL;
        goto LABEL_32;
      }
    }
  }
LABEL_7:
  v8 = 0;
LABEL_8:
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( TlgKeywordOn(v9, 0x200000000000uLL) )
    {
      v26 = 0;
      v29 = 0;
      v24 = &v21;
      v22 = *((_DWORD *)this + 8);
      v27 = &v22;
      v21 = v4;
      v25 = 4;
      v28 = 4;
      TlgWrite(v11, &unk_1806905FE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
