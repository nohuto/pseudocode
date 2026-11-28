/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC364
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180064670 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800646C0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
        __int64 a1,
        void **a2)
{
  HRESULT (__fastcall ***v3)(void *, const IID *, void **); // rbx
  int v4; // edi
  HRESULT (__fastcall ***v5)(void *, const IID *, void **); // rax
  HRESULT (__fastcall ***v6)(void *, const IID *, void **); // rcx
  HRESULT (__fastcall *v7)(void *, const IID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rax

  *a2 = 0LL;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = (HRESULT (__fastcall ***)(void *, const IID *, void **))operator new(
                                                                 0x18uLL,
                                                                 (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 0;
    v5[2] = 0LL;
    *v5 = (HRESULT (__fastcall **)(void *, const IID *, void **))&CParseAndCreateItem::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v3 = v6;
    ((void (__fastcall *)(HRESULT (__fastcall ***)(void *, const IID *, void **)))(*v6)[1])(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v7 = **v3;
    if ( v7 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      Interface = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                    v3,
                    &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                    a2);
    else
      Interface = v7(v3, &GUID_67efed0e_e827_4408_b493_78f3982b685c, a2);
    v4 = Interface;
    v9 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v3)[2];
    if ( v9 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)v3);
    else
      v9((volatile signed __int32 *)v3);
  }
  return (unsigned int)v4;
}
