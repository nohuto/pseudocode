/*
 * XREFs of ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800846D4
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$1 @ 0x1800556BC (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180039640 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(
        Microsoft::Diagnostics::CAsimovEventBuffer *this)
{
  char *v2; // rcx

  std::wstring::_Tidy((_QWORD *)this + 16, 1, 0LL);
  v2 = (char *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 12) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::clear((__int64)this + 64);
  std::_Deallocate(*((char **)this + 8), 1uLL, 0x60uLL);
  std::string::_Tidy((_QWORD *)this + 2, 1, 0LL);
}
