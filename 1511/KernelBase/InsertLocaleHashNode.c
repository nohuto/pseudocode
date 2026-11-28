/*
 * XREFs of InsertLocaleHashNode @ 0x18002AB28
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180066588 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     GetNameHashValue @ 0x180019770 (GetNameHashValue.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall InsertLocaleHashNode(__int64 a1)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r11
  __int64 i; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(*(__int16 **)(a1 + 24));
  for ( i = *((_QWORD *)qword_1801C2310 + NameHashValue); i; i = *(_QWORD *)(i + 88) )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(*(unsigned __int16 **)(i + 24), *(unsigned __int16 **)(a1 + 24), 85) )
      return a1;
    v3 = i;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v3 )
    _InterlockedExchange64((volatile __int64 *)(v3 + 88), a1);
  else
    _InterlockedExchange64((volatile __int64 *)qword_1801C2310 + NameHashValue, a1);
  if ( (*(_WORD *)a1 & 0x3FF) != 0 || IsTransientLcid(*(_DWORD *)a1) )
  {
    v5 = *(_DWORD *)a1;
    v6 = ((unsigned __int8)v5 ^ (unsigned __int8)(((unsigned int)v5 ^ (*(_DWORD *)a1 >> 7)) >> 7)) & 0x7F;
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
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( v7 )
        _InterlockedExchange64((volatile __int64 *)(v7 + 80), a1);
      else
        _InterlockedExchange64((volatile __int64 *)P + v6, a1);
    }
  }
  else if ( !gpOneCustomHashNode && v10 == 3072 )
  {
    gpOneCustomHashNode = a1;
  }
  return a1;
}
