/*
 * XREFs of LogRuntimePackageFamilyRegistryCorrupt @ 0x1800CA0AC
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800CA3F0 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     SetEventDescriptor @ 0x1800CA46C (SetEventDescriptor.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CA4C8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall LogRuntimePackageFamilyRegistryCorrupt(__int64 a1, __int64 a2)
{
  ULONG v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // [rsp+20h] [rbp-40h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v5 = 15701;
  memset_0(v7, 0, 0x20uLL);
  SetEventDescriptor(v7, a2);
  v10 = 0;
  RegHandle = 0LL;
  v8 = &v5;
  v9 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimePackageFamilyRegistryCorrupt, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
    v3 = EtwEventUnregister(RegHandle);
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x2AE, v4, (const char *)v3, v5);
  }
}
