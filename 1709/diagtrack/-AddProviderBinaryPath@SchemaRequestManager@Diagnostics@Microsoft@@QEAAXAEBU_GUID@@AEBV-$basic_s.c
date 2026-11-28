/*
 * XREFs of ?AddProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005F43C
 * Callers:
 *     ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000FA60 (-WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@AEBV-$basic_string@G.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x18003A690 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Buynode@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18005E438 (--$_Buynode@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree_co.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x18005EAA8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  _WORD *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r10
  __m128i si128; // xmm0
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  char v18[16]; // [rsp+48h] [rbp-19h] BYREF
  __m128i v19; // [rsp+58h] [rbp-9h]
  _OWORD v20[2]; // [rsp+68h] [rbp+7h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 344);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 344));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = a3;
  if ( a3[3] >= 8uLL )
    v8 = (_WORD *)*a3;
  v9 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v8, a3[2], 0xFFFFFFFFFFFFFFFFuLL, 92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v20[1] = si128;
  LOWORD(v20[0]) = 0;
  if ( v9 == v11 || (v13 = v9 + 1, v13 >= v10) )
  {
    std::wstring::operator=((char *)v20, a3);
  }
  else
  {
    v19 = si128;
    *(_WORD *)v18 = 0;
    if ( v10 < v13 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    v14 = v10 - v13;
    if ( v14 < v11 )
      v11 = v14;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    std::wstring::assign(v18, (char *)a3 + 2 * v13, v11);
    std::wstring::operator=(v20, (__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  v15 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::_Buynode<_GUID const &,std::wstring>(
          a1 + 424,
          a2,
          (__int64)v20);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::_Insert_nohint<std::pair<_GUID const,std::wstring const> &,std::_Tree_node<std::pair<_GUID const,std::wstring const>,void *> *>(
    (__int64 *)(a1 + 424),
    (__int64)v18,
    v16,
    (const void *)(v15 + 32),
    v15);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v17 = _Mtx_unlock(v6);
  if ( v17 )
    std::_Throw_C_error(v17);
}
