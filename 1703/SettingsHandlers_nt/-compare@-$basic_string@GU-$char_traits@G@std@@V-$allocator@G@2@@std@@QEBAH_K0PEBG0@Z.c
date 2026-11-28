/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18006EA20
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x180211670 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(__int64 a1, __int64 a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  _WORD *v5; // rdx
  unsigned __int64 v6; // r10
  unsigned int v7; // ecx
  bool i; // zf
  int v9; // eax
  unsigned int v10; // edx

  v5 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 16) < a3 )
    a3 = *(_QWORD *)(a1 + 16);
  v6 = a5;
  if ( a3 < a5 )
    v6 = a3;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v5 = *(_WORD **)a1;
  v7 = 0;
  for ( i = v6 == 0; ; i = v6 == 0 )
  {
    if ( i )
    {
      v9 = 0;
      goto LABEL_12;
    }
    if ( *v5 != *a4 )
      break;
    ++v5;
    ++a4;
    --v6;
  }
  v9 = *v5 < *a4 ? -1 : 1;
LABEL_12:
  v10 = v9;
  if ( !v9 )
  {
    if ( a3 >= a5 )
    {
      LOBYTE(v7) = a3 != a5;
      return v7;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v10;
}
