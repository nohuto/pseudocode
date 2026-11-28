/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BAB4
 * Callers:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18009E870 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  unsigned int i; // edx
  _WORD *v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r11
  __int64 v12; // rbx

  v3 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    if ( *(_BYTE *)(v5 + 4LL * a2 + 7) >= 0xFEu )
    {
      v6 = *(_DWORD *)(v5 + 4LL * a2 + 8);
      v7 = a2 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v5 + 4LL * a2 + 4) & 0xFFFFFF) + 15) >> 2);
      if ( (_DWORD)v7 != v6 )
      {
        for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *(_DWORD *)(v5 + 4LL * i) )
        {
          if ( *(_BYTE *)(v5 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF) == *(_QWORD *)(a3 + 8) )
          {
            v9 = *(_WORD **)a3;
            v10 = v5 + 12 + 4LL * i;
            if ( v10 == *(_QWORD *)a3 )
              return i;
            v11 = 0LL;
            if ( !*(_QWORD *)(a3 + 8) )
              return i;
            v12 = v10 - (_QWORD)v9;
            while ( *(_WORD *)((char *)v9 + v12) == *v9 )
            {
              ++v11;
              ++v9;
              if ( v11 == *(_QWORD *)(a3 + 8) )
                return i;
            }
          }
          if ( i == v6 )
            return v3;
        }
      }
    }
  }
  return v3;
}
