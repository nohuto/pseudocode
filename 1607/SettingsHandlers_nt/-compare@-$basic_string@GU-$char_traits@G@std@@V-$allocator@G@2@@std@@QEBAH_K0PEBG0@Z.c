/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18010CA68
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18010CA28 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x18025E4C8 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 * Callees:
 *     ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x18010CAC0 (-compare@-$char_traits@G@std@@SAHPEBG0_K@Z.c)
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r11
  int v10; // eax

  v5 = a3;
  if ( a1[2] < a3 )
    v5 = a1[2];
  v6 = a5;
  if ( v5 < a5 )
    v6 = v5;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v7 = (int)std::char_traits<unsigned short>::compare(a1, a4, v6);
  v10 = 0;
  if ( !v7 )
  {
    if ( v8 >= v9 )
    {
      LOBYTE(v10) = v8 != v9;
      LODWORD(v7) = v10;
    }
    else
    {
      LODWORD(v7) = -1;
    }
  }
  return (unsigned int)v7;
}
