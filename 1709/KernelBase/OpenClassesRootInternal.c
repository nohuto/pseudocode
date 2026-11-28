/*
 * XREFs of OpenClassesRootInternal @ 0x18001F9C8
 * Callers:
 *     LocalOpenClassesRoot @ 0x18001F9C0 (LocalOpenClassesRoot.c)
 *     ExtractClassKey @ 0x1800EA4AC (ExtractClassKey.c)
 * Callees:
 *     OpenCombinedClassesRoot @ 0x18001FADC (OpenCombinedClassesRoot.c)
 *     InitSecurityAcls @ 0x18001FD58 (InitSecurityAcls.c)
 *     Wow64NtCreateKey @ 0x18003CFA0 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v6; // r14d
  int inited; // eax
  PVOID v8; // rsi
  NTSTATUS v9; // edi
  int v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  const wchar_t *v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+58h] [rbp-18h]
  PVOID v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v6 = a2;
  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(a1, a2) || !(unsigned int)TermsrvOpenUserClasses(v6, a3) )
    *a3 = 0LL;
  if ( *a3 )
    return RtlNtStatusToDosError((NTSTATUS)P);
  inited = InitSecurityAcls(&P);
  v8 = P;
  v9 = inited;
  if ( inited >= 0 )
  {
    v9 = OpenCombinedClassesRoot(v6, a3, a4);
    if ( v9 < 0 )
    {
      v11 = 48;
      v13 = L"DD";
      v12 = 0LL;
      v14 = 64;
      v15 = v8;
      v16 = 0LL;
      v9 = Wow64NtCreateKey(a3, v6, &v11);
    }
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v9);
}
