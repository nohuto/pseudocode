/*
 * XREFs of LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800CA170
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800CA3F0 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     SetEventDescriptor @ 0x1800CA46C (SetEventDescriptor.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CA4C8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall LogRuntimePackageFamilyRegistryCorruptCannotRepair(int a1, __int64 a2)
{
  ULONG v3; // eax
  unsigned int v4; // r8d
  ULONGLONG RegHandle; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-38h] BYREF
  int *v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+44h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v11; // [rsp+70h] [rbp+10h] BYREF

  v11 = a1;
  memset_0(v6, 0, 0x20uLL);
  SetEventDescriptor(v6, a2);
  v9 = 0;
  RegHandle = 0LL;
  v7 = &v11;
  v8 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimePackageFamilyRegistryCorruptCannotRepair, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
    v3 = EtwEventUnregister(RegHandle);
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x2BF, v4, (const char *)v3, RegHandle);
  }
}
