/*
 * XREFs of ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FEA48
 * Callers:
 *     ?AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800FE880 (-AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18004DFB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004DFB0.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18007B290 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GetTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CF590 (-GetTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800FE834 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800FE834.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CWERLoggerPhone::FormatFlatFile(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rcx
  void **v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int16 v10; // [rsp+28h] [rbp-29h] BYREF
  int v11; // [rsp+30h] [rbp-21h]
  __int64 v12; // [rsp+38h] [rbp-19h]
  void *v13[4]; // [rsp+40h] [rbp-11h] BYREF
  WCHAR Buffer[16]; // [rsp+60h] [rbp+Fh] BYREF
  void *v15[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v12 = -2LL;
  v11 = 0;
  Microsoft::Diagnostics::Utils::GetTemporaryPath(Buffer);
  std::wstring::wstring(v13, a3);
  v10 = 92;
  v5 = std::wstring::rfind((char *)v13, &v10);
  if ( v5 == -1 )
    goto LABEL_6;
  v6 = v13;
  if ( v13[3] >= (void *)8 )
    v6 = (void **)v13[0];
  *((_WORD *)v6 + v5) = 95;
  v10 = 92;
  v7 = std::wstring::rfind((char *)v13, &v10);
  if ( v7 == -1 )
  {
LABEL_6:
    std::operator+<unsigned short>(a2, (__int64)Buffer, v13);
  }
  else
  {
    v8 = std::wstring::substr(v13, v15, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::operator+<unsigned short>(a2, Buffer, v8);
    std::wstring::_Tidy(v15, 1, 0LL);
  }
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy((void **)Buffer, 1, 0LL);
  return a2;
}
