/*
 * XREFs of VerpQueryValue @ 0x18002847C
 * Callers:
 *     VerQueryValueW @ 0x180026DE0 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180075B10 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     VerpCheckBlock32 @ 0x1800287E0 (VerpCheckBlock32.c)
 *     VersionValue @ 0x180028BA8 (VersionValue.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800AB520 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rsi
  __int64 v9; // r13
  unsigned __int16 *v10; // rdi
  WCHAR v11; // ax
  PWCH v12; // rcx
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rax
  const wchar_t *v16; // rsi
  DWORD v17; // eax
  __int64 SortNode; // rax
  __int64 v19; // rdi
  unsigned int v20; // r15d
  WCHAR *v21; // rbx
  PCHAR *v22; // r13
  int v24; // ebx
  DWORD v25; // ecx
  NTSTATUS v26; // eax
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // ecx
  int v30; // r9d
  unsigned int v31; // ecx
  unsigned __int64 v32; // rdx
  int v33; // edx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  int Length; // edi
  DWORD v37; // ecx
  PWCH v38; // [rsp+50h] [rbp-30h]
  int i; // [rsp+58h] [rbp-28h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+70h] [rbp-10h] BYREF
  __int64 v42; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v43; // [rsp+D0h] [rbp+50h]
  __int64 v44; // [rsp+D8h] [rbp+58h]

  v43 = a3;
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
    v26 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v26 < 0 )
    {
      v25 = v26;
LABEL_38:
      SetLastError_0(v25);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v24 = 13;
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
    v24 = 1813;
LABEL_35:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v25 = v24;
    goto LABEL_38;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v12 = Buffer;
    v38 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v13 = Buffer - v12;
    v14 = (_DWORD)v8 + *v8;
    for ( i = v14; ; v14 = i )
    {
      if ( !VerpCheckBlock32(v10, (unsigned int)(v14 - (_DWORD)v10)) )
        goto LABEL_34;
      LODWORD(v42) = 127;
      v15 = NlsValidateLocale(&v42, 0LL);
      if ( !v15 )
        break;
      v16 = *(const wchar_t **)(v15 + 24);
      if ( !v16 )
        break;
      v44 = 0LL;
      v42 = 0LL;
      v17 = VersionValue(&v42);
      if ( v17 )
      {
        v37 = v17;
LABEL_62:
        SetLastError_0(v37);
        goto LABEL_22;
      }
      SortNode = GetSortNode(v16);
      if ( !SortNode )
        break;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             134217729LL,
             v38,
             (unsigned int)v13,
             v10 + 3,
             -1,
             0LL,
             v44) == 2 )
      {
        v8 = v10;
        goto LABEL_9;
      }
LABEL_22:
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3LL) & 0xFFFFFFFCLL));
    }
    v37 = 87;
    goto LABEL_62;
  }
  v19 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v20 = (2 * v9 + 11) & 0xFFFFFFFC;
  v21 = (unsigned __int16 *)((char *)v8 + v20);
  if ( !(_WORD)v19 || v8[2] && (unsigned __int16)v19 < 2u )
    v21 = &v8[v9 + 3];
  v22 = (PCHAR *)v43;
  *v43 = v21;
  if ( a5 )
    goto LABEL_29;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v19 )
    goto LABEL_29;
  v27 = *a1;
  v28 = (v27 + 3) & 0xFFFFFFFCLL;
  v29 = v27 + 3;
  v30 = *(_DWORD *)((char *)a1 + v28);
  if ( v30 == 1479689542 )
    v31 = v29 & 0xFFFFFFFC;
  else
    v31 = (v29 >> 1) & 0x7FFFFFFE;
  v32 = *v8 - v20;
  if ( 2 * v19 < v32 )
    LODWORD(v32) = 2 * v19;
  v33 = v32 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v33;
  if ( v33 )
    UnicodeString.Length = v33 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v21;
  v34 = (_DWORD)v21 - (_DWORD)a1;
  if ( v30 == 1479689542 )
    v35 = v34 + 4;
  else
    v35 = v34 >> 1;
  DestinationString.Buffer = (char *)a1 + v28 + v35;
  if ( v31 - v35 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v31 - v35;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v25 = 13;
    goto LABEL_38;
  }
  Length = DestinationString.Length;
  *v22 = DestinationString.Buffer;
  LODWORD(v19) = Length + 1;
LABEL_29:
  if ( a4 )
    *a4 = v19;
  SetLastError_0(0);
  return 1LL;
}
