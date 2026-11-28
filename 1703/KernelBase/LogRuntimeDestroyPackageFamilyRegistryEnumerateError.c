/*
 * XREFs of LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800C9ED4
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     SetEventDescriptor @ 0x1800CA46C (SetEventDescriptor.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CA4C8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall LogRuntimeDestroyPackageFamilyRegistryEnumerateError(int a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  const wchar_t *v6; // rdx
  ULONG v7; // eax
  unsigned int v8; // r8d
  ULONGLONG RegHandle[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp+7h] BYREF
  int *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v17; // [rsp+B0h] [rbp+67h] BYREF

  v17 = a1;
  memset_0(v10, 0, 0x40uLL);
  SetEventDescriptor(v10, a2);
  SetEventDescriptor(v11, L"HKEY_USERS\\...UserSid...");
  v6 = L"<null>";
  if ( a4 )
    v6 = a4;
  SetEventDescriptor(v12, v6);
  v15 = 0;
  RegHandle[0] = 0LL;
  v13 = &v17;
  v14 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(
      RegHandle[0],
      &AppModelRuntimeRuntimeCreatePackageFamilyRegistryError,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
    v7 = EtwEventUnregister(RegHandle[0]);
    if ( v7 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x288, v8, (const char *)v7, RegHandle[0]);
  }
}
