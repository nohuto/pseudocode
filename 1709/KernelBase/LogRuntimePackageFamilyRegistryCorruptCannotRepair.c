/*
 * XREFs of LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800CF9C8
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800CFC50 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CD260 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x1800CFCCC (SetEventDescriptor.c)
 */

void __fastcall LogRuntimePackageFamilyRegistryCorruptCannotRepair(int a1, __int64 a2)
{
  ULONG v3; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-28h] BYREF
  int *v6; // [rsp+38h] [rbp-18h]
  int v7; // [rsp+40h] [rbp-10h]
  int v8; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v10; // [rsp+60h] [rbp+10h] BYREF

  v10 = a1;
  memset_0(v5, 0, 0x20uLL);
  SetEventDescriptor(v5, a2);
  v8 = 0;
  RegHandle = 0LL;
  v6 = &v10;
  v7 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimePackageFamilyRegistryCorruptCannotRepair, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
    v3 = EtwEventUnregister(RegHandle);
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x2BF,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v3);
  }
}
