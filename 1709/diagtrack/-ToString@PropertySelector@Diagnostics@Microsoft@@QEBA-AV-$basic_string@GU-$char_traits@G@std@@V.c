/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D6414
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800D4968 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045374 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x1800D3478 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3478.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PropertySelector::ToString(unsigned __int64 **a1, __int64 a2)
{
  int v3; // esi
  char v4; // al
  unsigned __int64 *v5; // rbx
  unsigned __int64 *v6; // r15
  const void *v7; // rdx
  unsigned __int64 v8; // rdx
  char *v9; // rax
  __int64 v10; // rdx
  int v11; // esi
  _WORD *v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // rdx
  _QWORD v16[3]; // [rsp+38h] [rbp-89h] BYREF
  __int128 v17; // [rsp+50h] [rbp-71h]
  _BYTE v18[32]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp-41h] BYREF
  char v20[74]; // [rsp+A0h] [rbp-21h] BYREF
  _WORD v21[3]; // [rsp+EAh] [rbp+29h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *a1;
  v6 = a1[1];
  while ( v5 != v6 )
  {
    if ( v5[2] )
    {
      if ( !v4 )
        std::wstring::push_back((const void **)a2, 46LL);
      v7 = v5;
      if ( v5[3] >= 8 )
        v7 = (const void *)*v5;
      std::wstring::append((const void **)a2, v7, v5[2]);
    }
    else
    {
      v8 = v5[4];
      if ( v8 == -2LL )
      {
        v9 = std::wstring::wstring(v20, L"*");
        v11 = v3 | 2;
      }
      else
      {
        v12 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v21, v8);
        std::wstring::wstring((__int64)v18, v12, v21);
        v9 = v18;
        v11 = v3 | 0x1C;
      }
      v13 = std::operator+<unsigned short>((__int64)v19, v10, v9);
      std::wstring::push_back((const void **)v13, 93LL);
      v17 = 0uLL;
      *(_OWORD *)&v16[1] = *(_OWORD *)v13;
      v17 = *(_OWORD *)(v13 + 16);
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 7LL;
      *(_WORD *)v13 = 0;
      v3 = v11 | 0x20;
      v14 = &v16[1];
      if ( *((_QWORD *)&v17 + 1) >= 8uLL )
        v14 = (_QWORD *)v16[1];
      std::wstring::append((const void **)a2, v14, v17);
      std::wstring::_Tidy_deallocate((__int64)&v16[1]);
      std::wstring::_Tidy_deallocate((__int64)v19);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate((__int64)v18);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v20);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
