/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180032128
 * Callers:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180033540 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033590 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rbx
  int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v9)(_QWORD); // rax

  *a2 = 0LL;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &CParseAndCreateItem::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v6;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v7 = **v3;
    if ( (char *)v7 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      Interface = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                    v3,
                    &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                    a2);
    else
      Interface = v7(v3, &GUID_67efed0e_e827_4408_b493_78f3982b685c, a2);
    v4 = Interface;
    v9 = (void (__fastcall *)(_QWORD))(*v3)[2];
    if ( (char *)v9 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v3);
    else
      v9(v3);
  }
  return (unsigned int)v4;
}
