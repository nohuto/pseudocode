/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x180196440
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18055B460 (-InternalClose@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Mi.c)
 */

char __fastcall AccessibilityHelpers::IsScreenReaderEnabled(AccessibilityHelpers *this)
{
  char v1; // bl
  const char *v2; // r9
  HANDLE v3; // rax
  HANDLE v4; // rcx
  HANDLE v5; // rdi
  BOOL v6; // edx
  int LastError; // eax
  int v9; // eax
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  void **v11; // [rsp+28h] [rbp-18h] BYREF
  HANDLE v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x4B, (__int64)"shell\\inc\\accessibilityhelpers.h", v2);
  if ( pvParam )
    return 1;
  v12 = 0LL;
  v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v4 = v12;
  v5 = v3;
  if ( v3 != v12 )
  {
    if ( v12 && !((unsigned __int8 (__fastcall *)(void ***))*v11)(&v11) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18024D0F3LL);
    }
    v4 = v5;
    v12 = v5;
  }
  v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v6 = v4 != 0LL;
  pvParam = v6;
  if ( v4 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose(&v11) )
    {
      v9 = GetLastError();
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      RaiseException(v9, 1u, 0, 0LL);
      JUMPOUT(0x18024D131LL);
    }
    v6 = pvParam;
  }
  if ( v6 )
    return 1;
  return v1;
}
