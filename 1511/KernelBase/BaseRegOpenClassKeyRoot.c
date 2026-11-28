/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x180056798
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x180056678 (BaseRegMapClassRegistrationKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002136C (Wow64NtOpenKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x18005691C (BaseRegTranslateToMachineClassKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x180056990 (BaseRegTranslateToUserClassKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, int a4, HANDLE a5)
{
  WCHAR *Heap; // rax
  WCHAR *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 v13; // bx
  int v14; // eax
  unsigned int v15; // edi
  WCHAR *v16; // rdx
  __int16 v17; // ax
  __int16 v18; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v21; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  __int16 *v24; // [rsp+60h] [rbp-20h]
  int v25; // [rsp+68h] [rbp-18h]
  __int128 v26; // [rsp+70h] [rbp-10h]
  unsigned __int16 v27; // [rsp+B0h] [rbp+30h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3->MaximumLength);
  v10 = Heap;
  if ( !Heap )
    return 3221225626LL;
  SourceString.Buffer = Heap;
  SourceString.MaximumLength = a3->MaximumLength;
  if ( a4 )
    v11 = BaseRegTranslateToMachineClassKey(a1, &SourceString, &v27);
  else
    v11 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v27);
  v12 = v11;
  if ( v11 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v12;
  }
  else
  {
    *((_QWORD *)&v23 + 1) = 0LL;
    v13 = v27;
    Buffer = SourceString.Buffer;
    v21 = v27;
    v24 = (__int16 *)&v21;
    LODWORD(v23) = 48;
    v25 = 64;
    v26 = 0LL;
    if ( a5 )
      v14 = Wow64NtOpenKey(a2, 0x2000000u, &v23, 0, a5);
    else
      v14 = Wow64NtOpenKey(a2, 0x2000000u, &v23, 0, 0LL);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = &SourceString.Buffer[(unsigned __int64)v13 >> 1];
      v17 = SourceString.Length - v13;
      v18 = SourceString.MaximumLength - v13;
      SourceString.Length -= v13;
      SourceString.MaximumLength -= v13;
      SourceString.Buffer = v16;
      if ( *v16 == 92 )
      {
        SourceString.Length = v17 - 2;
        SourceString.Buffer = v16 + 1;
        SourceString.MaximumLength = v18 - 2;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v15;
  }
}
