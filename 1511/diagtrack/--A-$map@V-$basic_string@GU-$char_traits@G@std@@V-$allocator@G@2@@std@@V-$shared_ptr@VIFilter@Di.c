/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180038660
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@1@@Z @ 0x180028534 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x180037FC8 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180037FC8.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::operator[](
        unsigned __int64 *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // r9
  _QWORD *v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  __int64 v13; // rdx
  _WORD *v14; // r8
  bool i; // zf
  int v16; // eax
  int v17; // ecx
  unsigned __int64 v18; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h]
  __int64 v20; // [rsp+48h] [rbp-60h]
  _BYTE v21[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22; // [rsp+70h] [rbp-38h]
  std::_Ref_count_base *v23; // [rsp+78h] [rbp-30h]

  v20 = -2LL;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( a2[3] < 8uLL )
      LODWORD(v9) = (_DWORD)a2;
    else
      v9 = *a2;
    if ( (int)std::wstring::compare((int)v5 + 32, (_DWORD)a2, *(_QWORD *)(v5 + 48), v9, a2[2]) < 0 )
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
  }
  if ( v4 == *a1 )
    goto LABEL_4;
  v10 = (_QWORD *)(v4 + 32);
  v11 = *(_QWORD *)(v4 + 48);
  if ( *(_QWORD *)(v4 + 56) >= 8uLL )
    v10 = (_QWORD *)*v10;
  v12 = a2[2];
  v13 = *(_QWORD *)(v4 + 48);
  if ( v12 < v11 )
    v13 = a2[2];
  if ( a2[3] < 8uLL )
    v14 = a2;
  else
    v14 = (_WORD *)*a2;
  for ( i = v13 == 0; !i; i = v13 == 0 )
  {
    if ( *v14 != *(_WORD *)v10 )
    {
      v16 = *v14 < *(_WORD *)v10 ? -1 : 1;
      goto LABEL_24;
    }
    ++v14;
    v10 = (_QWORD *)((char *)v10 + 2);
    --v13;
  }
  v16 = 0;
LABEL_24:
  v17 = v16;
  if ( v16 )
  {
LABEL_25:
    if ( v17 >= 0 )
      return v4 + 64;
    goto LABEL_4;
  }
  if ( v12 == v11 )
    return v4 + 64;
  if ( v12 >= v11 )
  {
    v17 = 1;
    goto LABEL_25;
  }
LABEL_4:
  std::wstring::wstring(v21, a2);
  v23 = 0LL;
  v22 = 0LL;
  v19 = 0uLL;
  v6 = std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Buynode<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
         a1,
         (__int64)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,0>>::_Insert_hint<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>> &,std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>,void *> *>(
    a1,
    &v18,
    v4,
    v6 + 4,
    (__int64)v6);
  v4 = v18;
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v21, v7, 0LL);
  return v4 + 64;
}
