/*
 * XREFs of InsertLocaleHashNode @ 0x18002E528
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180077E68 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x180030AC8 (NlsCompareInvariantNoCase.c)
 *     GetNameHashValue @ 0x180035504 (GetNameHashValue.c)
 */

unsigned int *__fastcall InsertLocaleHashNode(unsigned int *a1)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r11
  __int64 i; // rdi
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(*((_QWORD *)a1 + 3));
  for ( i = *((_QWORD *)qword_180233710 + NameHashValue); i; i = *(_QWORD *)(i + 88) )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(*(_QWORD *)(i + 24), *((_QWORD *)a1 + 3), 85LL) )
      return a1;
    v3 = i;
  }
  *((_QWORD *)a1 + 11) = 0LL;
  if ( v3 )
    _InterlockedExchange64((volatile __int64 *)(v3 + 88), (__int64)a1);
  else
    _InterlockedExchange64((volatile __int64 *)qword_180233710 + NameHashValue, (__int64)a1);
  if ( (*(_WORD *)a1 & 0x3FF) != 0 || IsTransientLcid(*a1) )
  {
    v5 = *a1;
    v6 = ((unsigned __int8)v5 ^ (unsigned __int8)((v5 ^ (v5 >> 7)) >> 7)) & 0x7F;
    v7 = *((_QWORD *)P + v6);
    v8 = v7;
    if ( v7 )
    {
      while ( *(_DWORD *)v8 != (_DWORD)v5 )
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
