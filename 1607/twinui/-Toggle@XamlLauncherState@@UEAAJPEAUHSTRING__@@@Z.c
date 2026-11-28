/*
 * XREFs of ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F390
 * Callers:
 *     <none>
 * Callees:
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
 *     ?MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ @ 0x1803FE580 (-MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::Toggle(XamlLauncherState *this, HSTRING a2)
{
  int v4; // esi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  UINT32 cData; // [rsp+20h] [rbp-39h]
  _BYTE v15[4]; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+34h] [rbp-25h] BYREF
  int v17; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v19; // [rsp+60h] [rbp+7h]
  int v20; // [rsp+68h] [rbp+Fh]
  int v21; // [rsp+6Ch] [rbp+13h]
  int *v22; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+78h] [rbp+1Fh]
  int v24; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *((_BYTE *)this + 927) && !IsPPIEdition() && !(unsigned __int8)CortanaHelpers::AllowCortanaAboveLock_0() )
    return 0LL;
  if ( *((_BYTE *)this + 921) )
    return 2147942487LL;
  v4 = *((_DWORD *)this + 8);
  if ( v4 )
  {
    if ( v4 == 5 )
    {
      v13 = *((_QWORD *)this + 7);
      v15[0] = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 152LL))(v13, v15);
      v7 = v6;
      if ( v6 >= 0 )
      {
        if ( v15[0] )
        {
          XamlLauncherState::MinimizeCortanaToBoxMode((XamlLauncherState *)((char *)this - 8));
          goto LABEL_5;
        }
        v6 = XamlLauncherState::ShowCortanaFromOpenStart((XamlLauncherState *)((char *)this - 24), a2);
        v7 = v6;
        if ( v6 >= 0 )
          goto LABEL_5;
        v12 = 964LL;
      }
      else
      {
        v12 = 957LL;
      }
    }
    else
    {
      if ( v4 != 7 )
        goto LABEL_5;
      v11 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 8) = 8;
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
      v7 = v6;
      if ( v6 >= 0 )
        goto LABEL_5;
      v12 = 951LL;
    }
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v6,
      cData);
    goto LABEL_6;
  }
  XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 24);
  v5 = *((_QWORD *)this + 7);
  *((_WORD *)this + 461) = 0;
  *((_BYTE *)this + 924) = 0;
  *((_DWORD *)this + 8) = 6;
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 946LL;
    goto LABEL_25;
  }
LABEL_5:
  v7 = 0;
LABEL_6:
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( TlgKeywordOn(v8, 0x200000000000uLL) )
    {
      v21 = 0;
      v24 = 0;
      v19 = &v16;
      v17 = *((_DWORD *)this + 8);
      v22 = &v17;
      v16 = v4;
      v20 = 4;
      v23 = 4;
      TlgWrite(v9, &unk_180690357, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v7;
}
