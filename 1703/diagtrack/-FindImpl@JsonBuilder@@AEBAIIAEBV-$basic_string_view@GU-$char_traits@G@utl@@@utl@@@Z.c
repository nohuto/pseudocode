/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D530
 * Callers:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __int128 *a3)
{
  __int64 v4; // rsi
  int v5; // r14d
  __int64 v6; // rax
  unsigned int i; // edi
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v4 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v5 = *(_DWORD *)(v4 + 4LL * a2 + 8);
  v6 = a2 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4LL * a2 + 4) & 0xFFFFFF) + 15) >> 2);
  if ( (_DWORD)v6 == v5 )
    return 0LL;
  for ( i = *(_DWORD *)(v4 + 4 * v6); ; i = *(_DWORD *)(v4 + 4LL * i) )
  {
    if ( *(_BYTE *)(v4 + 4LL * i + 7) != 0xFD )
    {
      *(_QWORD *)&v10 = v4 + 12 + 4LL * i;
      v8 = *(_DWORD *)(v4 + 4LL * i + 4) & 0xFFFFFF;
      v11 = *a3;
      *((_QWORD *)&v10 + 1) = v8;
      v12 = v10;
      if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v12, &v11) )
        return i;
    }
    if ( i == v5 )
      break;
  }
  return 0LL;
}
