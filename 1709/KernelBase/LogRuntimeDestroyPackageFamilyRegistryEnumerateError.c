/*
 * XREFs of LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800CF71C
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CD260 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x1800CFCCC (SetEventDescriptor.c)
 */

void __fastcall LogRuntimeDestroyPackageFamilyRegistryEnumerateError(int a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  const wchar_t *v6; // rdx
  ULONG v7; // eax
  ULONGLONG RegHandle[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-30h] BYREF
  int *v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v16; // [rsp+A0h] [rbp+20h] BYREF

  v16 = a1;
  memset_0(v9, 0, 0x40uLL);
  SetEventDescriptor(v9, a2);
  SetEventDescriptor(v10, L"HKEY_USERS\\...UserSid...");
  v6 = L"<null>";
  if ( a4 )
    v6 = a4;
  SetEventDescriptor(v11, v6);
  v14 = 0;
  RegHandle[0] = 0LL;
  v12 = &v16;
  v13 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeRuntimeCreatePackageFamilyRegistryError, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
    v7 = EtwEventUnregister(RegHandle[0]);
    if ( v7 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x288,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v7);
  }
}
