/*
 * XREFs of ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013E3C
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$3 @ 0x18008F02F (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAAXXZ @ 0x180013658 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(
        Microsoft::Diagnostics::CAsimovEventBuffer *this,
        __int64 a2)
{
  void *v3; // rcx
  __int64 v4; // rdx

  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 128, a2, 0LL);
  v3 = (void *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::clear((__int64)this + 56);
  operator delete(*((void **)this + 7));
  LOBYTE(v4) = 1;
  std::string::_Tidy((char *)this + 16, v4, 0LL);
}
