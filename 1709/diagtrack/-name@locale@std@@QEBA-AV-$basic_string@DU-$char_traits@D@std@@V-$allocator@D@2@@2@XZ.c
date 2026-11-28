/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18018F224
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18018DACC (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  char v5; // bl
  _BYTE *v6; // rax
  __int64 v7; // r8
  char v8; // bl
  _BYTE v10[16]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  _QWORD v12[4]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v6 = (_BYTE *)std::_Yarn<char>::c_str(v3 + 40);
    v4 = std::string::string(v12, v6, v7);
    v5 = 2;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v10[0] = 0;
    v4 = v10;
    v5 = 1;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v4;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = 15LL;
  *(_BYTE *)v4 = 0;
  v8 = v5 | 4;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::string::_Tidy_deallocate((__int64)v12);
  }
  if ( (v8 & 1) != 0 )
    std::string::_Tidy_deallocate((__int64)v10);
  return a2;
}
