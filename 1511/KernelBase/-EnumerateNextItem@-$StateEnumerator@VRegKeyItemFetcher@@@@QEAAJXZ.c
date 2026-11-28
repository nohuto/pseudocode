/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180033538
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002F3E4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180007138 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  __int64 v4; // rax
  char v5; // si
  WCHAR *v6; // rbp
  int v7; // r15d
  __int64 v8; // r14
  LSTATUS v9; // eax
  unsigned int v10; // edi
  DWORD v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE *v15; // rax
  int v16; // eax
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 < v2 )
    v4 = 0LL;
  else
    v4 = v3 - v2;
  if ( !*a1 || (unsigned int)v4 < 0x1C )
    goto LABEL_22;
  v5 = 0;
  v6 = (WCHAR *)(*a1 + 24LL);
  cchName = (unsigned __int64)(v4 - 24) >> 1;
  while ( 1 )
  {
    v7 = 0;
    if ( v5 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v8 = a1[5];
    v9 = RegEnumKeyExW(*(HKEY *)v8, *(_DWORD *)(v8 + 8), v6, &cchName, 0LL, 0LL, 0LL, 0LL);
    v10 = v9;
    if ( v9 )
    {
      if ( v9 != 259 && v9 != 234 )
      {
        Logging::LogReadSettingError(v9);
        v16 = 15813;
        if ( v10 == 2 )
          v16 = 4312;
        v10 = v16;
      }
    }
    else
    {
      ++*(_DWORD *)(v8 + 8);
      v7 = 1;
    }
    if ( v5 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( !v10 )
      break;
    if ( v10 != 234 )
      return v10;
    if ( v5 )
      return 1359;
LABEL_22:
    cchName = 256;
    v6 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v5 = 1;
  }
  v11 = 2 * cchName + 26;
  *(_DWORD *)a1[3] += v11;
  if ( v5 )
  {
    v15 = (_BYTE *)a1[4];
    if ( !*v15 )
      *v15 = 1;
  }
  else
  {
    v12 = a1[1];
    if ( v12 )
      *(_QWORD *)(v12 + 16) = *a1;
    *(_DWORD *)*a1 = v7;
    *(_QWORD *)(*a1 + 8LL) = v6;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v13 = *a1 + v11;
    a1[1] = *a1;
    *a1 = v13;
  }
  return v10;
}
