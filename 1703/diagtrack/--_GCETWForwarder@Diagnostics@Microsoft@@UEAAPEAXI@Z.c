/*
 * XREFs of ??_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180015010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CETWForwarder *__fastcall Microsoft::Diagnostics::CETWForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::CETWForwarder *this,
        char a2)
{
  __int64 v2; // rdi
  __int64 v6; // rsi

  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    v6 = *((_QWORD *)this + 18);
    while ( v2 != v6 )
    {
      std::string::_Tidy_deallocate_only(v2);
      v2 += 40LL;
    }
    std::_Deallocate(*((void **)this + 17), (*((_QWORD *)this + 19) - *((_QWORD *)this + 17)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((char *)this + 104);
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate_only((char *)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
