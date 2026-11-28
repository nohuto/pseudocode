/*
 * XREFs of ?_Buy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1800C8C88
 * Callers:
 *     ??0?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C7F28 (--0-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 *     ??4?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C83E4 (--4-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ?_Xlen@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800DF6D4 (-_Xlen@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$allocator.c)
 */

char __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Buy(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a2 )
    return 0;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Xlen();
  v4 = 8 * a2;
  v5 = (char *)operator new(8 * a2);
  if ( !v5 )
    std::_Xbad_alloc();
  *a1 = v5;
  a1[1] = v5;
  a1[2] = &v5[v4];
  return 1;
}
