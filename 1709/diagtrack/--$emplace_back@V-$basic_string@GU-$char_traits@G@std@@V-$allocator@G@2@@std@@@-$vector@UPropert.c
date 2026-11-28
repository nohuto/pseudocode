/*
 * XREFs of ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FA6E4
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x1800F53E4 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1800FCFBC (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18010444C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18012B148 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x180073130 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F4890 (--$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800F6E3C (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(__int64 *a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v12; // [rsp+90h] [rbp+18h]
  unsigned __int64 v13; // [rsp+98h] [rbp+20h]

  result = &retaddr;
  v3 = a1[1];
  if ( a1[2] == v3 )
  {
    v4 = (__int64)((unsigned __int128)((v3 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v5 = (v4 >> 63) + v4;
    v13 = v5;
    if ( v5 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v5 + 1);
    v8 = (char *)std::_Allocate(v7, 0x28uLL, 1);
    v9 = (__int64)v8;
    v12 = v8;
    try
    {
      v10 = (__int64)&v8[40 * v5];
      if ( v10 )
      {
        std::wstring::wstring(v10);
        *(_QWORD *)(v10 + 32) = -1LL;
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *a1,
        a1[1],
        v9);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v12[40 * v13]);
      std::_Deallocate(v12, v7, 0x28uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array((__int64)a1, v9, v6, v7);
  }
  else
  {
    if ( v3 )
    {
      result = (_UNKNOWN **)std::wstring::wstring(v3);
      *(_QWORD *)(v3 + 32) = -1LL;
    }
    a1[1] += 40LL;
  }
  return result;
}
