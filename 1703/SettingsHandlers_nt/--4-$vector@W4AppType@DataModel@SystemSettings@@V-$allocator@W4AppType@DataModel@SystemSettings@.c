/*
 * XREFs of ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360
 * Callers:
 *     ??0?$PriorityChecker@W4AppType@DataModel@SystemSettings@@@Utility@DataModel@SystemSettings@@QEAA@AEBV?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18009F034 (--0-$PriorityChecker@W4AppType@DataModel@SystemSettings@@@Utility@DataModel@SystemSettings@@QEAA.c)
 *     ?GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5F24 (-GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FA38 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18011485C (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011555C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214E9C (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F20 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x1800A63FC (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Copy_impl@PEAW4ThrottlePolicy@DataModel@SystemSettings@@PEAW4123@@std@@YAPEAW4ThrottlePolicy@DataModel@SystemSettings@@PEAW4123@00@Z @ 0x18020CE00 (--$_Copy_impl@PEAW4ThrottlePolicy@DataModel@SystemSettings@@PEAW4123@@std@@YAPEAW4ThrottlePolicy.c)
 */

__int64 __fastcall std::vector<enum SystemSettings::DataModel::AppType>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r10
  char *v5; // rdx
  unsigned __int64 v6; // r8
  void *v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rdi
  size_t v10; // rbx
  size_t v11; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( v4 == v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    }
    else
    {
      v6 = (v5 - v4) >> 2;
      v7 = *(void **)a1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2;
      if ( v6 > v8 )
      {
        if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 2 )
        {
          if ( v7 )
            operator delete(v7);
          if ( (unsigned __int8)std::vector<int>::_Buy(a1, ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2) )
          {
            try
            {
              v11 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v11) + v11;
            }
            catch ( ... )
            {
              std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a1);
              throw;
            }
          }
        }
        else
        {
          v9 = &v4[4 * v8];
          std::_Copy_impl<enum SystemSettings::DataModel::ThrottlePolicy *,enum SystemSettings::DataModel::ThrottlePolicy *>(v4);
          v10 = ((_BYTE *)a2[1] - v9) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v9, v10) + v10;
        }
      }
      else
      {
        std::_Copy_impl<enum SystemSettings::DataModel::ThrottlePolicy *,enum SystemSettings::DataModel::ThrottlePolicy *>(v4);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2);
      }
    }
  }
  return a1;
}
