/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133E1C
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180133EE0 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(Microsoft::Diagnostics::ETWForwarder *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 15);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 16);
    while ( v1 != v3 )
    {
      std::string::_Tidy_deallocate(v1);
      v1 += 40LL;
    }
    std::_Deallocate(*((char **)this + 15), (*((_QWORD *)this + 17) - *((_QWORD *)this + 15)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
