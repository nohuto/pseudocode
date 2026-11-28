/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011816C
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18011C964 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180140F8C (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180141F54 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180142340 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x1800D9A98 (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x180115A54 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, char **a2)
{
  char *v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  char *v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( (char **)a1 != a2 )
  {
    v4 = *a2;
    v5 = (__int64)a2[1];
    if ( v4 == (char *)v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    }
    else
    {
      v6 = (v5 - (__int64)v4) >> 2;
      v7 = *(char **)a1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2;
      if ( v6 > v8 )
      {
        v9 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 2;
        if ( v6 > v9 )
        {
          if ( v7 )
            std::_Deallocate(v7, v9, 4uLL);
          if ( std::vector<unsigned int>::_Buy((_QWORD *)a1, (a2[1] - *a2) >> 2) )
          {
            try
            {
              v12 = (a2[1] - *a2) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v12) + v12;
            }
            catch ( ... )
            {
              std::vector<unsigned int>::_Tidy(a1);
              throw;
            }
          }
        }
        else
        {
          v10 = &v4[4 * v8];
          std::_Copy_impl<unsigned int *,unsigned int *>(v4, (__int64)v10, v7);
          v11 = (a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)(a1 + 8), v10, v11) + v11;
        }
      }
      else
      {
        std::_Copy_impl<unsigned int *,unsigned int *>(v4, v5, v7);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * ((a2[1] - *a2) >> 2);
      }
    }
  }
  return a1;
}
