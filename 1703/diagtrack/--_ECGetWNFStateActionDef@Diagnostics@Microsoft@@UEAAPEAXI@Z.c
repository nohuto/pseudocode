/*
 * XREFs of ??_ECGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180183B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CGetWNFStateActionDef *__fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CGetWNFStateActionDef *this,
        char a2)
{
  void *v4; // rcx
  char *v5; // rcx

  std::wstring::_Tidy_deallocate_only((__int64)this + 120);
  v4 = (void *)*((_QWORD *)this + 14);
  if ( v4 )
    operator delete(v4);
  v5 = (char *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 12) - (_QWORD)v5) >> 2, 4uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
