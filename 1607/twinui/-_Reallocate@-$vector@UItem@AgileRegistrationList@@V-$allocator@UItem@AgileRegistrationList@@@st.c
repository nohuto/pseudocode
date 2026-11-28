/*
 * XREFs of ?_Reallocate@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180177774
 * Callers:
 *     ?_Reserve@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180177700 (-_Reserve@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@std@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAUItem@AgileRegistrationList@@PEAU12@V?$allocator@UItem@AgileRegistrationList@@@std@@U12@@std@@YAPEAUItem@AgileRegistrationList@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UItem@AgileRegistrationList@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180177858 (--$_Uninit_move@PEAUItem@AgileRegistrationList@@PEAU12@V-$allocator@UItem@AgileRegistrationList@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<AgileRegistrationList::Item>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rcx
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<AgileRegistrationList::Item *,AgileRegistrationList::Item *,std::allocator<AgileRegistrationList::Item>,AgileRegistrationList::Item>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = v5 - *a1;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      v8 = *(_QWORD *)(v6 + 8);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v6 += 16LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v7 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
