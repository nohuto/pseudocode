/*
 * XREFs of ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180136410
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x18012BD48 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 *     ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0 (-ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAV.c)
 *     ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0 (-ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801582C8 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012B094 (--$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18012D4CC (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(
        _QWORD **a1,
        const void **a2)
{
  const void **result; // rax
  char *v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  const void **v12; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v14; // [rsp+90h] [rbp+18h]
  unsigned __int64 v15; // [rsp+98h] [rbp+20h]

  result = (const void **)&retaddr;
  v5 = (char *)a1[1];
  if ( a1[2] == (_QWORD *)v5 )
  {
    v6 = (__int64)((unsigned __int128)((v5 - (char *)*a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v7 = (v6 >> 63) + v6;
    v15 = v7;
    if ( v7 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7 + 1);
    v10 = std::_Allocate(v9, 0x28uLL);
    v11 = v10;
    v14 = (char *)v10;
    try
    {
      v12 = (const void **)&v10[5 * v7];
      if ( v12 )
      {
        std::wstring::wstring(v12, a2);
        v12[4] = (const void *)-1LL;
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v14[40 * v15]);
      std::_Deallocate(v14, v9, 0x28uLL);
      throw;
    }
    return (const void **)std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(
                            (__int64)a1,
                            (__int64)v11,
                            v8,
                            v9);
  }
  else
  {
    if ( v5 )
    {
      result = std::wstring::wstring((const void **)v5, a2);
      *((_QWORD *)v5 + 4) = -1LL;
    }
    a1[1] += 5;
  }
  return result;
}
