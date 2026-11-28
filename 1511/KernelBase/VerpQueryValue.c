/*
 * XREFs of VerpQueryValue @ 0x1800102D4
 * Callers:
 *     VerQueryValueA @ 0x18000F2C0 (VerQueryValueA.c)
 *     VerQueryValueW @ 0x18000FD10 (VerQueryValueW.c)
 * Callees:
 *     VerpCheckBlock32 @ 0x180010648 (VerpCheckBlock32.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     VersionValue @ 0x1800173A0 (VersionValue.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     VerpQueryValue16 @ 0x18009B4A8 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rsi
  unsigned __int16 *v8; // rdi
  __int64 v9; // r12
  unsigned __int16 *v10; // r15
  WCHAR v11; // ax
  PWCH v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  const wchar_t *v15; // rbx
  DWORD v16; // eax
  __int64 SortNode; // rax
  __int64 v18; // rsi
  unsigned int v19; // r15d
  WCHAR *v20; // rbx
  PCHAR *v21; // r12
  int v23; // ebx
  DWORD v24; // ecx
  NTSTATUS v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r8
  int v28; // r9d
  unsigned int v29; // ecx
  unsigned __int64 v30; // rdx
  int v31; // edx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  int Length; // esi
  __int64 v35; // [rsp+40h] [rbp-40h]
  PWCH v36; // [rsp+48h] [rbp-38h]
  int i; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v41; // [rsp+D0h] [rbp+50h]
  __int64 v42; // [rsp+D8h] [rbp+58h]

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
    v25 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v25 < 0 )
    {
      v24 = v25;
LABEL_38:
      SetLastError_0(v24);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v23 = 13;
    goto LABEL_35;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)VerpCheckBlock32(v8, *v8);
  if ( !v10 )
  {
LABEL_34:
    v23 = 1813;
LABEL_35:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v24 = v23;
    goto LABEL_38;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v12 = Buffer;
    v36 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v35 = Buffer - v12;
    v13 = (_DWORD)v8 + *v8;
    for ( i = v13; ; v13 = i )
    {
      if ( !VerpCheckBlock32(v10, (unsigned int)(v13 - (_DWORD)v10)) )
        goto LABEL_34;
      LODWORD(v40) = 127;
      v14 = NlsValidateLocale(&v40, 0LL);
      if ( !v14 )
        goto LABEL_61;
      v15 = *(const wchar_t **)(v14 + 24);
      if ( !v15 )
        goto LABEL_61;
      v42 = 0LL;
      v40 = 0LL;
      v16 = VersionValue(&v40);
      if ( v16 )
      {
        SetLastError_0(v16);
        goto LABEL_22;
      }
      SortNode = GetSortNode(v15);
      v40 = SortNode;
      if ( SortNode )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, __int64))(SortNode + 240))(
               v40,
               134217729LL,
               v36,
               (unsigned int)v35,
               v10 + 3,
               -1,
               0LL,
               v42) == 2 )
        {
          v8 = v10;
          goto LABEL_9;
        }
      }
      else
      {
LABEL_61:
        SetLastError_0(0x57u);
      }
LABEL_22:
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3) & 0xFFFFFFFC));
    }
  }
  v18 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v19 = (2 * v9 + 11) & 0xFFFFFFFC;
  v20 = (unsigned __int16 *)((char *)v8 + v19);
  if ( !(_WORD)v18 || v8[2] && (unsigned __int16)v18 < 2u )
    v20 = &v8[v9 + 3];
  v21 = (PCHAR *)v41;
  *v41 = v20;
  if ( a5 )
    goto LABEL_29;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v18 )
    goto LABEL_29;
  v26 = *a1 + 3;
  v27 = v26 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)a1 + v27) == 1479689542 )
  {
    v28 = 1;
    v29 = v26 & 0xFFFFFFFC;
  }
  else
  {
    v28 = 0;
    v29 = (v26 >> 1) & 0x7FFFFFFE;
  }
  v30 = *v8 - v19;
  if ( 2 * v18 < v30 )
    LODWORD(v30) = 2 * v18;
  v31 = v30 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v31;
  if ( v31 )
    UnicodeString.Length = v31 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v20;
  v32 = (_DWORD)v20 - (_DWORD)a1;
  if ( v28 )
    v33 = v32 + 4;
  else
    v33 = v32 >> 1;
  DestinationString.Buffer = (char *)a1 + v27 + v33;
  if ( v29 - v33 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v29 - v33;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v24 = 13;
    goto LABEL_38;
  }
  Length = DestinationString.Length;
  *v21 = DestinationString.Buffer;
  LODWORD(v18) = Length + 1;
LABEL_29:
  if ( a4 )
    *a4 = v18;
  SetLastError_0(0);
  return 1LL;
}
