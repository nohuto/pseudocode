/*
 * XREFs of ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F290 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F390 (-Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F940 (-OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@S.c)
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18004FFE0 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1800502D0 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     CortanaHelpers::AllowCortanaAboveLock_0 @ 0x1803FE220 (CortanaHelpers--AllowCortanaAboveLock_0.c)
 */

__int64 __fastcall XamlLauncherState::ShowCortanaFromOpenStart(XamlLauncherState *this, HSTRING a2)
{
  int v2; // r15d
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  bool v8; // si
  __int64 v9; // rcx
  __int64 v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  UINT32 cData; // [rsp+20h] [rbp-39h]
  char v17; // [rsp+30h] [rbp-29h] BYREF
  char v18; // [rsp+31h] [rbp-28h] BYREF
  _BYTE v19[2]; // [rsp+32h] [rbp-27h] BYREF
  int v20; // [rsp+34h] [rbp-25h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v23; // [rsp+60h] [rbp+7h]
  int v24; // [rsp+68h] [rbp+Fh]
  int v25; // [rsp+6Ch] [rbp+13h]
  HSTRING *v26; // [rsp+70h] [rbp+17h]
  int v27; // [rsp+78h] [rbp+1Fh]
  int v28; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = *((_DWORD *)this + 14);
  v4 = *((_QWORD *)this + 9);
  v17 = 0;
  v21 = a2;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 120LL))(v4, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 1919LL;
    goto LABEL_37;
  }
  v8 = (*((_BYTE *)this + 951)
     || (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 400LL))(*((_QWORD *)this + 10), v19) >= 0
     && v19[0])
    && (unsigned __int8)CortanaHelpers::AllowCortanaAboveLock_0()
    && XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 16));
  if ( v17 || v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 10) + 56LL))(
           *((_QWORD *)this + 10),
           a2,
           1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v14 = 1931LL;
      goto LABEL_37;
    }
    if ( v8 )
      goto LABEL_15;
  }
  else
  {
    v9 = *((_QWORD *)this + 10);
    v18 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 120LL))(v9, &v18);
    v7 = v6;
    if ( v6 < 0 )
    {
      v14 = 1936LL;
      goto LABEL_37;
    }
    if ( v18 )
    {
      if ( a2 && (v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 121, &v21), v7 = v6, v6 < 0) )
      {
        v14 = 1942LL;
      }
      else
      {
        v10 = *((_QWORD *)this + 10);
        *((_DWORD *)this + 14) = 12;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 112LL))(v10, 2LL);
        v7 = v6;
        if ( v6 < 0 )
        {
          v14 = 1945LL;
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 112LL))(*((_QWORD *)this + 9));
          v7 = v6;
          if ( v6 >= 0 )
            goto LABEL_14;
          v14 = 1946LL;
        }
      }
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v6,
        cData);
      goto LABEL_16;
    }
    v15 = *((_QWORD *)this + 9);
    *((_DWORD *)this + 14) = 14;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, 7LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v14 = 1953LL;
      goto LABEL_37;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 10) + 56LL))(
           *((_QWORD *)this + 10),
           a2,
           1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v14 = 1955LL;
      goto LABEL_37;
    }
  }
LABEL_14:
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 104LL))(*((_QWORD *)this + 10));
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 1962LL;
    goto LABEL_37;
  }
LABEL_15:
  v7 = 0;
LABEL_16:
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(v11, 0x200000000000uLL) )
  {
    v25 = 0;
    v28 = 0;
    v23 = &v20;
    LODWORD(v21) = *((_DWORD *)this + 14);
    v26 = &v21;
    v20 = v2;
    v24 = 4;
    v27 = 4;
    TlgWrite(v12, &unk_1806900A0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v7;
}
