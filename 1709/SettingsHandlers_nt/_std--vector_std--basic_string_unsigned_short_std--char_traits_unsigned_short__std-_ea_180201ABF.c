/*
 * XREFs of _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch$2 @ 0x180201ABF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180056520 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x1800BE054 (-_Destroy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v2; // r14d
  void **v3; // rdi
  __int64 v4; // rbx
  void **v5; // rsi
  void **v6; // r15

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(void ***)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 > 1 )
  {
    v5 = *(void ***)(a2 + 64);
    v6 = &v3[4 * v4];
    if ( v3 != v6 )
    {
      do
      {
        std::wstring::`scalar deleting destructor'(v5);
        v5 += 4;
      }
      while ( v5 != v6 );
    }
  }
  if ( v2 > 0 )
    std::vector<std::wstring const>::_Destroy(a1, &v3[4 * v4], &v3[4 * v4 + 4]);
  operator delete(v3);
  throw;
}
