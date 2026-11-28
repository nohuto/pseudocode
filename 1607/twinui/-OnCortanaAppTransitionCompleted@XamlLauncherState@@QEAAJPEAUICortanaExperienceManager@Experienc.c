/*
 * XREFs of ?OnCortanaAppTransitionCompleted@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaAppTransitionCompleted(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // esi
  int v5; // eax
  unsigned int v6; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  UINT32 cData; // [rsp+20h] [rbp-78h]
  int v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *((_DWORD *)this + 14);
  if ( v3 == 13
    && (*((_DWORD *)this + 14) = 14,
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IInspectable *))(**((_QWORD **)this + 9) + 64LL))(
               *((_QWORD *)this + 9),
               7LL,
               a3),
        v6 = v5,
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x836,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v5,
      cData);
  }
  else
  {
    v6 = 0;
  }
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x200000000000uLL) )
  {
    v16 = 0;
    v19 = 0;
    v14 = &v11;
    v12 = *((_DWORD *)this + 14);
    v17 = &v12;
    v11 = v3;
    v15 = 4;
    v18 = 4;
    TlgWrite(v8, &unk_18068FFB7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v6;
}
