/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180121DB8
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180121D00 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180126CE4 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180127E6C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D3020 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D30AC (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x18011F160 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x180125C98 (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, char **a2)
{
  char *v4; // r10
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  void *v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rdi
  size_t v10; // rbx
  size_t v11; // rbx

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
      v7 = *(void **)a1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2;
      if ( v6 > v8 )
      {
        if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 2 )
        {
          if ( v7 )
            operator delete(v7);
          if ( (unsigned __int8)std::vector<int>::_Buy(a1, (a2[1] - *a2) >> 2) )
          {
            try
            {
              v11 = (a2[1] - *a2) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v11) + v11;
            }
            catch ( ... )
            {
              std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a1);
              throw;
            }
          }
        }
        else
        {
          v9 = &v4[4 * v8];
          std::_Copy_impl<unsigned int *,unsigned int *>(v4, (__int64)v9, v7);
          v10 = (a2[1] - v9) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v9, v10) + v10;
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
