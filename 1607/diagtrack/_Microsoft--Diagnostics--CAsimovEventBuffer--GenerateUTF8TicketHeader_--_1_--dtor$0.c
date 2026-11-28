/*
 * XREFs of _Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor$0 @ 0x180059A74
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x18007B878 (--1-$tuple@_KW4IdentityProviderType@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::tuple<unsigned __int64,enum IdentityProviderType,std::string>::~tuple<unsigned __int64,enum IdentityProviderType,std::string>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
