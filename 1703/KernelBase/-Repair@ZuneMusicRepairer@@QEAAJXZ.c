/*
 * XREFs of ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D0814
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D0BC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180078038 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ZuneMusicRepairer::Repair(ZuneMusicRepairer *this)
{
  unsigned int v2; // edi
  HMODULE v3; // rbx
  NTSTATUS inited; // eax
  USHORT Length; // cx
  bool v6; // zf
  NTSTATUS v7; // ecx
  const char *v8; // r9
  FARPROC RepairPackageFileAcls; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int LastError; // esi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG LoadFlags; // [rsp+48h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"AppxDeploymentClient.dll");
  if ( inited < 0 )
    goto LABEL_13;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_6;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v6 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v6 );
  if ( !Length )
  {
LABEL_6:
    v7 = -1073741811;
LABEL_14:
    BaseSetLastNTError(v7);
    goto LABEL_15;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_13:
    v7 = inited;
    goto LABEL_14;
  }
  if ( !BaseAddress )
  {
LABEL_15:
    v10 = 947LL;
    goto LABEL_16;
  }
  v3 = (HMODULE)BaseAddress;
  RepairPackageFileAcls = GetProcAddress((HMODULE)BaseAddress, "RepairPackageFileAcls");
  if ( !RepairPackageFileAcls )
  {
    v10 = 951LL;
LABEL_16:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                  v8);
    goto LABEL_17;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *))RepairPackageFileAcls)(*(_QWORD *)this, L"gnsdk_fp.dll");
  LastError = v11;
  if ( v11 >= 0 )
    goto LABEL_18;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3B9,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v11);
LABEL_17:
  v2 = LastError;
LABEL_18:
  if ( v3 )
    FreeLibrary(v3);
  return v2;
}
