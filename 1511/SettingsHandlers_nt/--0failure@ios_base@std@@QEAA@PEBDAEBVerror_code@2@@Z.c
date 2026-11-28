/*
 * XREFs of ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18022B0E8
 * Callers:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18022BD34 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18000E434 (--0exception@@QEAA@AEBQEBD@Z_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800A0558 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800A07E4 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ios_base::failure *__fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        const char *a2,
        const struct std::error_code *a3)
{
  __int128 v5; // xmm6
  char *v6; // rax
  char *v8[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF

  v8[1] = (char *)-2LL;
  std::string::string((__int64)v9);
  v5 = *(_OWORD *)a3;
  v6 = (char *)v9;
  if ( v9[3] >= 0x10uLL )
    v6 = (char *)v9[0];
  v8[0] = v6;
  exception::exception(this, (const char *const *)v8);
  *(_QWORD *)this = &std::logic_error::`vftable';
  *(_OWORD *)((char *)this + 24) = v5;
  std::string::_Tidy(v9, 1, 0LL);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
