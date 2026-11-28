/*
 * XREFs of GetEraNameCountedString @ 0x1800A3C20
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetStringFromArrayInPool @ 0x18003DE54 (GetStringFromArrayInPool.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rcx
  __int16 *v6; // rdx
  unsigned int v7; // edx
  unsigned int *NamedLocaleHashNode; // rax
  __int16 v9; // ax

  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v5 = *(_QWORD *)(gpapsJapaneseEraItems + 8LL * (unsigned __int16)(*(_WORD *)gpapsJapaneseEraItems - a3 + 1));
      if ( a4 )
        return *(_QWORD *)(v5 + 24);
      else
        return *(_QWORD *)(v5 + 16);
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
    return GetStringFromArrayInPool(qword_1801F3360, v7, (int)a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0LL, a3);
  v6 = (__int16 *)(*((_QWORD *)NamedLocaleHashNode + 7)
                 + 2LL * *(unsigned int *)(*((_QWORD *)NamedLocaleHashNode + 6) + 148LL));
  if ( a4 && *v6 == 4 )
  {
    word_1801F3E60 = 2;
    word_1801F3E62 = v6[3];
    v9 = v6[4];
    v6 = &word_1801F3E60;
    word_1801F3E64 = v9;
    word_1801F3E66 = 0;
  }
  return (__int64)v6;
}
