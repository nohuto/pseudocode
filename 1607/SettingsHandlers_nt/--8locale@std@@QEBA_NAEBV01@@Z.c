/*
 * XREFs of ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802689F0
 * Callers:
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x18025E504 (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x18025E840 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x18004D9C0 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180131AE4 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x180274930 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::locale::operator==(__int64 *a1, __int64 *a2)
{
  char v4; // si
  char v5; // di
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  _QWORD v10[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0;
  if ( *a1 == *a2
    || (v6 = std::locale::name(a1, v12), v5 = 1, (unsigned int)std::string::compare(v6, "*"))
    && (v7 = std::locale::name(a2, v11),
        v8 = std::locale::name(a1, v10),
        v5 = 7,
        !(unsigned int)std::string::compare(v8, v7)) )
  {
    v4 = 1;
  }
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::string::_Tidy(v10, 1, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::string::_Tidy(v11, 1, 0LL);
  }
  if ( (v5 & 1) != 0 )
    std::string::_Tidy(v12, 1, 0LL);
  return v4;
}
