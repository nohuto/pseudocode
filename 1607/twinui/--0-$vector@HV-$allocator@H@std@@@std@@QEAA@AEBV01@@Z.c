/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1803BFB3C
 * Callers:
 *     ??0?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@QEAA@AEBU01@@Z @ 0x1803BFA24 (--0-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAct.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9C70 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1803CC590 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<int>::vector<int>(__int64 a1, _DWORD **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
                              *a2,
                              a2[1],
                              *(_DWORD **)a1);
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
