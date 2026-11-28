/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180016F18
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800187A4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180019890 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ecx
  WCHAR *v7; // r14
  char v8; // si
  int v9; // ebp
  __int64 v10; // r15
  LSTATUS v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  DWORD v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v18; // rax
  int v19; // eax
  DWORD cchValueName; // [rsp+70h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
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
  v6 = 0;
  if ( v5 >= 0 )
    v6 = v4;
  if ( !*a1 || v6 < 0x1C )
    goto LABEL_23;
  v7 = (WCHAR *)(*a1 + 24LL);
  v8 = 0;
  cchValueName = ((unsigned __int64)v6 - 24) >> 1;
  while ( 1 )
  {
    v9 = 0;
    if ( v8 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v10 = a1[5];
    Type = 0;
    v11 = RegEnumValueW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchValueName, 0LL, &Type, 0LL, 0LL);
    v12 = v11;
    if ( v11 )
    {
      if ( v11 != 259 && v11 != 234 )
      {
        Logging::LogReadSettingError(v11);
        v19 = 15814;
        if ( v12 == 2 )
          v19 = 4312;
        v12 = v19;
      }
    }
    else
    {
      v13 = SettingsTypeSystem::StateRegTypeToStateType(Type);
      v9 = v13 == 13 ? v12 + 3 : v13 != 39 ? 2 : 0;
      ++*(_DWORD *)(v10 + 8);
    }
    if ( v8 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( !v12 )
      break;
    if ( v12 != 234 )
      return v12;
    if ( v8 )
      return 1359;
LABEL_23:
    cchValueName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v8 = 1;
  }
  v14 = 2 * cchValueName + 26;
  *(_DWORD *)a1[3] += v14;
  if ( v8 )
  {
    v18 = (_BYTE *)a1[4];
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v15 = a1[1];
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *a1;
    *(_DWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 8LL) = v7;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v16 = *a1 + v14;
    a1[1] = *a1;
    *a1 = v16;
  }
  return v12;
}
