/*
 * XREFs of LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800C9FC0
 * Callers:
 *     DestroyRegistryTree @ 0x18007F920 (DestroyRegistryTree.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     SetEventDescriptor @ 0x1800CA46C (SetEventDescriptor.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CA4C8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall LogRuntimeDestroyPackageFamilyRegistryError(int a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  const wchar_t *v7; // rdx
  ULONG v8; // eax
  unsigned int v9; // r8d
  ULONGLONG RegHandle[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-9h] BYREF
  int *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v18; // [rsp+C0h] [rbp+67h] BYREF

  v18 = a1;
  memset_0(v11, 0, 0x40uLL);
  SetEventDescriptor(v11, a2);
  SetEventDescriptor(v12, a3);
  v7 = L"<null>";
  if ( a4 )
    v7 = a4;
  SetEventDescriptor(v13, v7);
  v16 = 0;
  RegHandle[0] = 0LL;
  v14 = &v18;
  v15 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDestroyPackageFamilyRegistryError, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    v8 = EtwEventUnregister(RegHandle[0]);
    if ( v8 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x29D, v9, (const char *)v8, RegHandle[0]);
  }
}
