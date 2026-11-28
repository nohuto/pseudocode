/*
 * XREFs of GetEraNameCountedString @ 0x1800A4CA0
 * Callers:
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18000FFC0 (GetStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rcx
  __int16 *v6; // rdx
  unsigned int v7; // edx
  __int64 NamedLocaleHashNode; // rax
  __int16 v9; // ax

  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v5 = *(_QWORD *)(gpapsJapaneseEraItems + 8LL * (unsigned __int16)(*(_WORD *)gpapsJapaneseEraItems - a3 + 1));
      if ( a4 )
        return *(_QWORD *)(v5 + 16);
      else
        return *(_QWORD *)(v5 + 8);
    }
    goto LABEL_7;
  }
  if ( a1 != 4 )
  {
LABEL_7:
    if ( a4 )
      v7 = *(_DWORD *)(a2 + 48);
    else
      v7 = *(_DWORD *)(a2 + 16);
    return GetStringFromArrayInPool(qword_1801C2340, v7, a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0);
  v6 = (__int16 *)(*(_QWORD *)(NamedLocaleHashNode + 56)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 48) + 148LL));
  if ( a4 && *v6 == 4 )
  {
    word_1801C2E70 = 2;
    word_1801C2E72 = v6[3];
    v9 = v6[4];
    v6 = &word_1801C2E70;
    word_1801C2E74 = v9;
    word_1801C2E76 = 0;
  }
  return (__int64)v6;
}
