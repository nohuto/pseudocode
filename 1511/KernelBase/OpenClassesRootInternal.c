/*
 * XREFs of OpenClassesRootInternal @ 0x18005E390
 * Callers:
 *     LocalOpenClassesRoot @ 0x18005E380 (LocalOpenClassesRoot.c)
 *     ExtractClassKey @ 0x1800C8B64 (ExtractClassKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x180021524 (Wow64NtCreateKey.c)
 *     OpenCombinedClassesRoot @ 0x18005E4AC (OpenCombinedClassesRoot.c)
 *     InitSecurityAcls @ 0x18005E5B8 (InitSecurityAcls.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007C794 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, __int64 a2, HANDLE *a3, void *a4)
{
  ACCESS_MASK v6; // r14d
  int inited; // eax
  PVOID v8; // rsi
  NTSTATUS v9; // edi
  int v10; // r9d
  NTSTATUS v11; // eax
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  PVOID v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]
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
      LODWORD(v13) = 48;
      v14 = L"DD";
      *((_QWORD *)&v13 + 1) = 0LL;
      v15 = 64;
      v16 = v8;
      v17 = 0LL;
      if ( a4 )
        v11 = Wow64NtCreateKey(a3, v6, &v13, v10, 0LL, 0, a4, 0LL);
      else
        v11 = Wow64NtCreateKey(a3, v6, &v13, v10, 0LL, 0, 0LL, 0LL);
      v9 = v11;
    }
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v9);
}
