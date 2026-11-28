/*
 * XREFs of ??$emplace_back@AEAPEBDAEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAXAEAPEBDAEA_K@Z @ 0x1800BF6C4
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800CB018 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800BF068 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x1800CD8B0 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<std::pair<std::string,unsigned __int64>>::emplace_back<char const * &,unsigned __int64 &>(
        __int64 *a1,
        _BYTE **a2,
        _QWORD *a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r14
  char *v17; // rsi
  __int64 v18; // [rsp+38h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  char *v20; // [rsp+A8h] [rbp+20h]

  result = &retaddr;
  v7 = (_QWORD *)a1[2];
  v8 = (_QWORD *)a1[1];
  if ( v7 == v8 )
  {
    v9 = ((__int64)v8 - *a1) / 40;
    v18 = v9;
    if ( v9 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = ((__int64)v7 - *a1) / 40;
    v12 = v11 >> 1;
    if ( v11 <= 0x666666666666666LL - (v11 >> 1) )
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 )
        v13 = v9 + 1;
    }
    else
    {
      v13 = v9 + 1;
    }
    v14 = (char *)std::_Allocate(v13, 0x28uLL, 1);
    v16 = (__int64)v14;
    v20 = v14;
    try
    {
      v17 = &v14[40 * v9];
      if ( v17 )
      {
        std::string::string(v17, *a2, v15);
        *((_QWORD *)v17 + 4) = *a3;
      }
      std::_Uninitialized_move_al_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::string::_Tidy_deallocate((__int64)&v20[40 * v18]);
      std::_Deallocate(v20, v13, 0x28uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v16, v10, v13);
  }
  else
  {
    if ( v8 )
    {
      std::string::string(v8, *a2, (__int64)a3);
      result = (_UNKNOWN **)*a3;
      v8[4] = *a3;
    }
    a1[1] += 40LL;
  }
  return result;
}
