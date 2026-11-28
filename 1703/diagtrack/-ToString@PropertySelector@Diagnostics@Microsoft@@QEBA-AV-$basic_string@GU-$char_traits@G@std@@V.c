/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801159E8
 * Callers:
 *     ?BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x180114078 (-BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z @ 0x180112AAC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180112AAC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x180112AE8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180112AE8.c)
 */

// Hidden C++ exception states: #wind=5
const void **__fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, const void **a2)
{
  int v3; // esi
  char v4; // al
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  void *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD v12[4]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v14[32]; // [rsp+80h] [rbp-1h] BYREF
  const void *Src[4]; // [rsp+A0h] [rbp+1Fh] BYREF

  a2[2] = 0LL;
  a2[3] = (const void *)7;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  while ( v5 != v6 )
  {
    if ( v5[2] )
    {
      if ( !v4 )
        std::wstring::push_back(a2, 46);
      std::wstring::append(a2, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( v5[4] == -2LL )
      {
        v7 = std::wstring::wstring(Src, L"*");
        v3 |= 2u;
      }
      else
      {
        v7 = std::to_wstring(v14);
        v3 |= 4u;
      }
      v9 = std::operator+<unsigned short>(v13, v8, v7);
      v10 = std::operator+<unsigned short>(v12, v9);
      std::wstring::append(a2, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy_deallocate_only((__int64)v12);
      std::wstring::_Tidy_deallocate_only((__int64)v13);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate_only((__int64)v14);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
