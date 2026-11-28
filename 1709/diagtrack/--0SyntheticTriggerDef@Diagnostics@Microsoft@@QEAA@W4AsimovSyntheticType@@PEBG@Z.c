/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z @ 0x180138990
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131F8C (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AsimovSyntheticType@@@Z @ 0x180138B00 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV-$basic_string@GU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(__int64 a1, char a2, _WORD *a3)
{
  __int64 v5; // rdi
  _QWORD *NamespaceForType; // rax
  char **v7; // rax
  __int64 v8; // rax
  _BYTE v10[32]; // [rsp+28h] [rbp-60h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-40h] BYREF

  v5 = a1;
  LOBYTE(a1) = a2;
  NamespaceForType = (_QWORD *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(a1);
  v7 = std::operator+<unsigned short>(Src, NamespaceForType, L".");
  v8 = std::operator+<unsigned short>((__int64)v10, (const void **)v7, a3);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(v5, v8);
  std::wstring::_Tidy_deallocate((__int64)Src);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_BYTE *)(v5 + 40) = a2;
  return v5;
}
