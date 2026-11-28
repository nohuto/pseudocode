/*
 * XREFs of InsertLocaleHashNode @ 0x18001DA1C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     GetNameHashValue @ 0x18001DB40 (GetNameHashValue.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 */

unsigned int *__fastcall InsertLocaleHashNode(unsigned int *a1)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r11
  __int64 i; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(*((_QWORD *)a1 + 3));
  for ( i = *((_QWORD *)qword_1801F3330 + NameHashValue); i; i = *(_QWORD *)(i + 88) )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(*(_QWORD *)(i + 24), *((_QWORD *)a1 + 3), 85LL) )
      return a1;
    v3 = i;
  }
  *((_QWORD *)a1 + 11) = 0LL;
  if ( v3 )
    _InterlockedExchange64((volatile __int64 *)(v3 + 88), (__int64)a1);
  else
    _InterlockedExchange64((volatile __int64 *)qword_1801F3330 + NameHashValue, (__int64)a1);
  if ( (*(_WORD *)a1 & 0x3FF) != 0 || (unsigned int)IsTransientLcid(*a1) )
  {
    v5 = *a1;
    v6 = ((unsigned __int8)v5 ^ (unsigned __int8)((v5 ^ (*a1 >> 7)) >> 7)) & 0x7F;
    v7 = *((_QWORD *)P + v6);
    v8 = v7;
    if ( v7 )
    {
      while ( *(_DWORD *)v8 != v5 )
      {
        v7 = v8;
        v8 = *(_QWORD *)(v8 + 80);
        if ( !v8 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      *((_QWORD *)a1 + 10) = 0LL;
      if ( v7 )
        _InterlockedExchange64((volatile __int64 *)(v7 + 80), (__int64)a1);
      else
        _InterlockedExchange64((volatile __int64 *)P + v6, (__int64)a1);
    }
  }
  else if ( !gpOneCustomHashNode && v10 == 3072 )
  {
    gpOneCustomHashNode = (__int64)a1;
  }
  return a1;
}
