/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007B618
 * Callers:
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180030848 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180030978 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180075A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x180075E18 (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x18007B6BC (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r10
  char *v5; // rdx
  unsigned __int64 v6; // r8
  void *v7; // rcx
  unsigned __int64 v8; // r9
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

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
          if ( std::vector<unsigned int>::_Buy((_QWORD *)a1, ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2) )
          {
            try
            {
              v12 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v12) + v12;
            }
            catch ( ... )
            {
              std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(a1);
              throw;
            }
          }
        }
        else
        {
          v10 = &v4[4 * v8];
          std::_Copy_impl<unsigned int *,unsigned int *>(v4);
          v11 = ((_BYTE *)a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)(a1 + 8), v10, v11) + v11;
        }
      }
      else
      {
        std::_Copy_impl<unsigned int *,unsigned int *>(v4);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2);
      }
    }
  }
  return a1;
}
