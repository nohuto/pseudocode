/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180018BF8
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800187A4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  _DWORD *v6; // rbp
  unsigned int v7; // ecx
  char v8; // si
  WCHAR *v9; // rbp
  int v10; // r15d
  __int64 v11; // r14
  LSTATUS v12; // eax
  unsigned int v13; // edi
  DWORD v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v18; // rax
  int v19; // eax
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < v2 )
  {
    v4 = -1;
    v5 = -2147024362;
  }
  else
  {
    v4 = v3 - v2;
    v5 = 0;
  }
  v6 = *(_DWORD **)a1;
  v7 = 0;
  if ( v5 >= 0 )
    v7 = v4;
  if ( !v6 || v7 < 0x1C )
    goto LABEL_24;
  v8 = 0;
  v9 = (WCHAR *)(v6 + 6);
  cchName = ((unsigned __int64)v7 - 24) >> 1;
  while ( 1 )
  {
    v10 = 0;
    if ( v8 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v11 = *(_QWORD *)(a1 + 40);
    v12 = RegEnumKeyExW(*(HKEY *)v11, *(_DWORD *)(v11 + 8), v9, &cchName, 0LL, 0LL, 0LL, 0LL);
    v13 = v12;
    if ( v12 )
    {
      if ( v12 != 259 && v12 != 234 )
      {
        Logging::LogReadSettingError(v12);
        v19 = 15813;
        if ( v13 == 2 )
          v19 = 4312;
        v13 = v19;
      }
    }
    else
    {
      ++*(_DWORD *)(v11 + 8);
      v10 = 1;
    }
    if ( v8 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( !v13 )
      break;
    if ( v13 != 234 )
      return v13;
    if ( v8 )
      return 1359;
LABEL_24:
    cchName = 256;
    v9 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v8 = 1;
  }
  v14 = 2 * cchName + 26;
  **(_DWORD **)(a1 + 24) += v14;
  if ( v8 )
  {
    v18 = *(_BYTE **)(a1 + 32);
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8);
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v10;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v16 = *(_QWORD *)a1 + v14;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v16;
  }
  return v13;
}
