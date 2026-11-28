/*
 * XREFs of NlsUpdateCacheInfo @ 0x1800197C0
 * Callers:
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 * Callees:
 *     ReadSettingsCache @ 0x180067690 (ReadSettingsCache.c)
 */

BOOLEAN __fastcall NlsUpdateCacheInfo(__int64 a1, void *a2, int a3)
{
  __int64 v3; // r13
  void *v5; // rdi
  _KEY_VALUE_ENTRY *v7; // r15
  wchar_t *Heap; // rax
  wchar_t *v9; // rbp
  _KEY_VALUE_ENTRY *v10; // rax
  signed __int64 v11; // r8
  void **v12; // rdx
  int v13; // eax
  char *v14; // rsi
  __int64 v15; // rcx
  char *v16; // r9
  int v17; // r12d
  char *v18; // rdx
  ULONG *p_DataLength; // rbx
  _WORD *v20; // rsi
  ULONG v21; // edx
  const wchar_t *v22; // r8
  ULONG v23; // ecx
  NTSTATUS v24; // eax
  __int64 v25; // rax
  ULONG v26; // edx
  errno_t v27; // eax
  wchar_t v28; // r9
  BOOLEAN result; // al
  __int64 v30; // [rsp+38h] [rbp-50h]
  ULONG BufferLength; // [rsp+90h] [rbp+8h] BYREF
  void *v32; // [rsp+98h] [rbp+10h]
  ULONG ResultLength; // [rsp+A0h] [rbp+18h] BYREF
  char *v34; // [rsp+A8h] [rbp+20h]

  v32 = a2;
  v3 = 0LL;
  *(_DWORD *)(a1 + 1932) = a3;
  v5 = a2;
  v7 = 0LL;
  if ( a3 && a2 )
  {
    ReadSettingsCache();
  }
  else
  {
    *(_DWORD *)(a1 + 1404) = 0xFFFF;
    *(_DWORD *)(a1 + 1414) = 0xFFFF;
    *(_DWORD *)(a1 + 1576) = 0xFFFF;
    *(_DWORD *)(a1 + 1738) = 0xFFFF;
    *(_DWORD *)(a1 + 1900) = 0xFFFF;
    *(_WORD *)(a1 + 1930) = -1;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
  v9 = Heap;
  if ( a3 )
  {
    if ( v5 )
    {
      if ( Heap )
      {
        v10 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
        v7 = v10;
        if ( v10 )
        {
          v11 = (char *)v10 - (char *)&OverrideDetails;
          v12 = (void **)&OverrideDetails;
          do
          {
            *(void **)((char *)v12 + v11) = *v12;
            *(void **)((char *)v12 + v11 + 24) = v12[3];
            v12 += 6;
          }
          while ( (__int64)v12 < (__int64)&off_180195AE0 );
          BufferLength = 1248;
          ResultLength = 0;
          if ( NtQueryMultipleValueKey(v5, v10, 0x20u, v9, &BufferLength, &ResultLength) < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
            v7 = 0LL;
          }
        }
      }
    }
    v13 = 33;
  }
  else
  {
    v13 = 1;
  }
  v14 = (char *)((char *)&OverrideDetails - (char *)v7);
  v15 = v13;
  v30 = v13;
  v16 = (char *)(&unk_1801957E8 - (_UNKNOWN *)v7);
  v17 = 0;
  v34 = (char *)(&unk_1801957E8 - (_UNKNOWN *)v7);
  v18 = (char *)((char *)&OverrideDetails - (char *)v7 - 8);
  p_DataLength = &v7->DataLength;
  do
  {
    v20 = (_WORD *)(a1 + *(_QWORD *)((char *)p_DataLength + (_QWORD)v14));
    if ( v7 && v17 < 32 )
    {
      v21 = *p_DataLength;
      v22 = (wchar_t *)((char *)v9 + p_DataLength[1]);
      ResultLength = *p_DataLength;
      v23 = p_DataLength[2];
    }
    else if ( v3 >= v15
           || !v5
           || !v9
           || (v24 = NtQueryValueKey(
                       v5,
                       *(PUNICODE_STRING *)((char *)p_DataLength + (_QWORD)v18),
                       KeyValuePartialInformation,
                       v9,
                       0xB6u,
                       &ResultLength),
               v22 = v9 + 6,
               v16 = v34,
               v21 = ResultLength - 12,
               ResultLength -= 12,
               v23 = *((_DWORD *)v9 + 1),
               v24 < 0) )
    {
LABEL_38:
      *v20 = -1;
      if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v16) )
        v20[1] = 0;
      goto LABEL_40;
    }
    if ( v23 != 1 || !v22 || !v21 || (v21 & 1) != 0 || *(const wchar_t *)((char *)v22 + v21 - 2) )
      goto LABEL_38;
    v25 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v16);
    v26 = (v21 >> 1) - 1;
    ResultLength = v26;
    if ( v25 )
    {
      v27 = wcsncpy_s(v20 + 1, v25 - 1, v22, v26);
      v5 = v32;
      v16 = v34;
      if ( v27 )
        *(_DWORD *)v20 = 0xFFFF;
      else
        *v20 = ResultLength;
    }
    else
    {
      if ( v26 - 1 <= 2 )
      {
        while ( 1 )
        {
          v28 = *v22;
          if ( (unsigned __int16)(*v22 - 48) > 9u )
            break;
          --v26;
          ++v22;
          ResultLength = v26;
          LOWORD(v25) = v28 + 10 * v25 - 48;
          if ( !v26 )
          {
            v16 = v34;
            *v20 = v25;
            goto LABEL_40;
          }
        }
        v16 = v34;
      }
      *v20 = -1;
    }
LABEL_40:
    v14 = (char *)((char *)&OverrideDetails - (char *)v7);
    ++v17;
    v15 = v30;
    ++v3;
    result = v17;
    p_DataLength += 6;
    v18 = (char *)((char *)&OverrideDetails - (char *)v7 - 8);
  }
  while ( (unsigned __int64)v17 < 0x21 );
  if ( v7 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v9 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return result;
}
