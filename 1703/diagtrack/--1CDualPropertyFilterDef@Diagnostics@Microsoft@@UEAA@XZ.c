/*
 * XREFs of ??1CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801366DC
 * Callers:
 *     ??_ECDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801369B0 (--_ECDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CDualPropertyFilterDef::~CDualPropertyFilterDef(
        Microsoft::Diagnostics::CDualPropertyFilterDef *this)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rsi

  std::wstring::_Tidy_deallocate_only((__int64)this + 304);
  std::wstring::_Tidy_deallocate_only((__int64)this + 264);
  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 31);
    while ( v2 != v3 )
    {
      std::wstring::_Tidy_deallocate_only(v2);
      v2 += 40LL;
    }
    std::_Deallocate(*((char **)this + 30), (*((_QWORD *)this + 32) - *((_QWORD *)this + 30)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)this + 200);
  std::wstring::_Tidy_deallocate_only((__int64)this + 152);
  std::wstring::_Tidy_deallocate_only((__int64)this + 112);
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 12);
    while ( v4 != v5 )
    {
      std::wstring::_Tidy_deallocate_only(v4);
      v4 += 40LL;
    }
    std::_Deallocate(*((char **)this + 11), (*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)this + 48);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
