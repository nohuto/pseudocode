/*
 * XREFs of ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AX_N@Z@1@@Z @ 0x18006F57C
 * Callers:
 *     ?RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x180072BDC (-RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x180057344 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AX_N@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@YAPEAV?$function@$$A6AX_N@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006E988 (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AX_N@Z@std@@PEAV12@V-$allocator@V-$functi.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AX_N@Z@2@_K1@Z @ 0x1800731D8 (-_Change_array@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::function<void (bool)>>::emplace_back<std::function<void (bool)> const &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-48h]
  char *v16; // [rsp+90h] [rbp+18h]

  result = a1[2];
  v5 = a1[1];
  if ( result == v5 )
  {
    v6 = (v5 - *a1) >> 6;
    v15 = v6;
    if ( v6 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (result - *a1) >> 6;
    v9 = v8 >> 1;
    if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = std::_Allocate(v10, 0x40uLL, 1);
    v12 = v11;
    v16 = (char *)v11;
    try
    {
      v13 = (__int64)&v11[8 * v6];
      if ( v13 )
        std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
          v13,
          a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (bool)> *,std::function<void (bool)> *,std::allocator<std::function<void (bool)>>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<std::function<void (bool)>>>::destroy<std::function<void (bool)>>(
        v14,
        (__int64)&v16[64 * v15]);
      std::_Deallocate(v16, v10, 0x40uLL);
      throw;
    }
    return std::vector<std::function<void (bool)>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
      result = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
                 v5,
                 a2);
    a1[1] += 64LL;
  }
  return result;
}
