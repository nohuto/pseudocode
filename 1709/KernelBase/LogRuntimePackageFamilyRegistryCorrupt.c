/*
 * XREFs of LogRuntimePackageFamilyRegistryCorrupt @ 0x1800CF900
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800CFC50 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CD260 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x1800CFCCC (SetEventDescriptor.c)
 */

void __fastcall LogRuntimePackageFamilyRegistryCorrupt(__int64 a1, __int64 a2)
{
  ULONG v3; // eax
  int v4; // [rsp+20h] [rbp-40h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-30h] BYREF
  int *v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v4 = 15701;
  memset_0(v6, 0, 0x20uLL);
  SetEventDescriptor(v6, a2);
  v9 = 0;
  RegHandle = 0LL;
  v7 = &v4;
  v8 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimePackageFamilyRegistryCorrupt, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
    v3 = EtwEventUnregister(RegHandle);
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x2AE,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v3);
  }
}
