/*
 * XREFs of VerpQueryValue @ 0x1800361C8
 * Callers:
 *     VerQueryValueW @ 0x18006D050 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x1800704E0 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     VerpCheckBlock32 @ 0x18003651C (VerpCheckBlock32.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x180099D38 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rdi
  __int64 v9; // r15
  unsigned __int16 *v10; // rsi
  WCHAR v11; // ax
  PWCH v12; // rcx
  __int64 v13; // r12
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  const wchar_t *v18; // rdi
  __int64 SortNode; // rax
  __int64 v20; // rsi
  unsigned int v21; // r12d
  WCHAR *v22; // rbx
  PCHAR *v23; // r15
  int v25; // ebx
  DWORD v26; // ecx
  NTSTATUS v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // r8
  int v30; // r9d
  unsigned int v31; // ecx
  unsigned __int64 v32; // rdx
  int v33; // edx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  int Length; // esi
  int v37; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v41; // [rsp+D0h] [rbp+50h]
  PWCH v42; // [rsp+D8h] [rbp+58h]

  v41 = a3;
  Buffer = (PWCH)a2;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1[2] == 21334 )
    return VerpQueryValue16(a1);
  if ( a1[2] )
    return 0LL;
  if ( !a5 )
  {
    RtlInitAnsiString(&DestinationString, a2);
    v27 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v27 < 0 )
    {
      v26 = v27;
LABEL_37:
      SetLastError_0(v26);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v25 = 13;
    goto LABEL_34;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)VerpCheckBlock32(v8, *v8);
  if ( !v10 )
  {
LABEL_33:
    v25 = 1813;
LABEL_34:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v26 = v25;
    goto LABEL_37;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v12 = Buffer;
    v42 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v13 = Buffer - v12;
    v14 = (_DWORD)v8 + *v8;
    v37 = v14;
    while ( VerpCheckBlock32(v10, (unsigned int)(v14 - (_DWORD)v10)) )
    {
      LODWORD(v40) = 127;
      v15 = NlsValidateLocale(&v40, 0LL);
      if ( v15
        && (v18 = *(const wchar_t **)(v15 + 24)) != 0LL
        && (v40 = 0LL, DefaultSortVersion(v17, v16), (SortNode = GetSortNode(v18)) != 0) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, __int64))(SortNode + 240))(
               SortNode,
               134217729LL,
               v42,
               (unsigned int)v13,
               v10 + 3,
               -1,
               0LL,
               v40) == 2 )
        {
          v8 = v10;
          goto LABEL_9;
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3) & 0xFFFFFFFC));
      v14 = v37;
    }
    goto LABEL_33;
  }
  v20 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v21 = (2 * v9 + 11) & 0xFFFFFFFC;
  v22 = (unsigned __int16 *)((char *)v8 + v21);
  if ( !(_WORD)v20 || v8[2] && (unsigned __int16)v20 < 2u )
    v22 = &v8[v9 + 3];
  v23 = (PCHAR *)v41;
  *v41 = v22;
  if ( a5 )
    goto LABEL_28;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v20 )
    goto LABEL_28;
  v28 = *a1 + 3;
  v29 = v28 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)a1 + v29) == 1479689542 )
  {
    v30 = 1;
    v31 = v28 & 0xFFFFFFFC;
  }
  else
  {
    v30 = 0;
    v31 = (v28 >> 1) & 0x7FFFFFFE;
  }
  v32 = *v8 - v21;
  if ( 2 * v20 < v32 )
    LODWORD(v32) = 2 * v20;
  v33 = v32 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v33;
  if ( v33 )
    UnicodeString.Length = v33 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v22;
  v34 = (_DWORD)v22 - (_DWORD)a1;
  if ( v30 )
    v35 = v34 + 4;
  else
    v35 = v34 >> 1;
  DestinationString.Buffer = (char *)a1 + v29 + v35;
  if ( v31 - v35 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v31 - v35;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v26 = 13;
    goto LABEL_37;
  }
  Length = DestinationString.Length;
  *v23 = DestinationString.Buffer;
  LODWORD(v20) = Length + 1;
LABEL_28:
  if ( a4 )
    *a4 = v20;
  SetLastError_0(0);
  return 1LL;
}
