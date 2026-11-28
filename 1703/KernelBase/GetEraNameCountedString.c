/*
 * XREFs of GetEraNameCountedString @ 0x1800B5C50
 * Callers:
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x1800613D0 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18002F65C (GetStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  __int16 *v6; // rdx
  unsigned int v7; // edx
  __int64 NamedLocaleHashNode; // rax
  __int16 v9; // ax
  __int64 v11; // [rsp+20h] [rbp-18h]

  v4 = a4;
  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v5 = *(_WORD *)gpapsJapaneseEraItems - a3 + 1;
      switch ( (_DWORD)a4 )
      {
        case 4:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 16LL);
        case 0x39:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 24LL);
        case 0x3B:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 32LL);
        case 0x3C:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 40LL);
      }
      return v11;
    }
    goto LABEL_13;
  }
  if ( a1 != 4 )
  {
LABEL_13:
    if ( (_DWORD)a4 == 57 )
      v7 = *(_DWORD *)(a2 + 48);
    else
      v7 = *(_DWORD *)(a2 + 16);
    return GetStringFromArrayInPool(qword_18021A500, v7, (int)a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0LL, a3, a4);
  v6 = (__int16 *)(*(_QWORD *)(NamedLocaleHashNode + 56)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 48) + 148LL));
  if ( v4 == 57 && *v6 == 4 )
  {
    word_18021B230 = 2;
    word_18021B232 = v6[3];
    v9 = v6[4];
    v6 = &word_18021B230;
    word_18021B234 = v9;
    word_18021B236 = 0;
  }
  return (__int64)v6;
}
