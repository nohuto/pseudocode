/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18010597C
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$11 @ 0x18009094F (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper__ea_18009094F.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@0@Z @ 0x18008271C (-_Destroy@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

void __fastcall std::vector<std::shared_ptr<std::wstring const>>::~vector<std::shared_ptr<std::wstring const>>(
        __int64 *a1)
{
  if ( *a1 )
  {
    std::vector<std::shared_ptr<std::wstring const>>::_Destroy((__int64)a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
