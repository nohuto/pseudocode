/*
 * XREFs of SetupMainNlsFiles @ 0x18002B59C
 * Callers:
 *     NlsProcessInitialize @ 0x18002B350 (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x18002B6C8 (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x18002B774 (GetLocaleFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  unsigned int *v4; // rbx
  char *v5; // rcx
  __int64 result; // rax
  unsigned int *v7; // rcx
  int *v8; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DefaultCasingTableSize; // [rsp+38h] [rbp+10h] BYREF

  BaseAddress = a1;
  qword_1801C23C0 = (__int64)NtCurrentPeb()->UnicodeCaseTableData;
  qword_1801C23C8 = qword_1801C23C0 + 4;
  qword_1801C23D0 = qword_1801C23C0 + 2LL * *(unsigned __int16 *)(qword_1801C23C0 + 2) + 4;
  if ( BasepIsSecureProcess )
  {
    gSystemLocale = 1033;
    return 0LL;
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, &DefaultCasingTableSize, a4) < 0 )
    return 2LL;
  v4 = (unsigned int *)BaseAddress;
  v5 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_1801C2350 = (__int64)(v5 + 4);
  qword_1801C2358 = (__int64)&v5[*((unsigned __int16 *)v5 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + v4[5]);
    if ( !(_DWORD)result )
    {
      if ( v4[6] )
      {
        v7 = (unsigned int *)((char *)BaseAddress + v4[6]);
        dword_1801C0E00 = v7[6];
        qword_1801C0E08 = (__int64)v7 + v7[5];
        dword_1801C0E10 = v7[4];
        qword_1801C0E18 = (__int64)v7 + v7[3];
      }
      if ( v4[7] )
      {
        v8 = (int *)((char *)BaseAddress + v4[7]);
        dword_1801C0E20 = *v8;
        qword_1801C0E28 = (__int64)(v8 + 2);
        qword_1801C0E30 = (__int64)&v8[6 * dword_1801C0E20 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
