/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x1800681CC
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x1801D0268 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rdx
  unsigned int v6; // eax
  bool i; // zf
  int v8; // ecx
  unsigned int v9; // edx

  if ( a1[2] < a3 )
    a3 = a1[2];
  v5 = a5;
  if ( a3 < a5 )
    v5 = a3;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v6 = 0;
  for ( i = v5 == 0; ; i = v5 == 0 )
  {
    if ( i )
    {
      v8 = 0;
      goto LABEL_12;
    }
    if ( *(_WORD *)a1 != *a4 )
      break;
    a1 = (_QWORD *)((char *)a1 + 2);
    ++a4;
    --v5;
  }
  v8 = *(_WORD *)a1 < *a4 ? -1 : 1;
LABEL_12:
  v9 = v8;
  if ( !v8 )
  {
    if ( a3 >= a5 )
    {
      LOBYTE(v6) = a3 != a5;
      return v6;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v9;
}
