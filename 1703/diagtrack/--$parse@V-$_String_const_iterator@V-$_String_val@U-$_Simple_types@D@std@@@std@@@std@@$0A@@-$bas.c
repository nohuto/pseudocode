/*
 * XREFs of ??$parse@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18006AA0C
 * Callers:
 *     ??$parse@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18006A984 (--$parse@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@-$basic_json@Vmap@st.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@4@@Z @ 0x180029E24 (--$-0V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@parser@-$.c)
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x180029ED0 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x18006AAD8 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??0parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBDV?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@@Z @ 0x1800D439C (--0parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,0>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rax
  _BYTE *v14; // rdx
  void (__fastcall *v15)(__int64, __int64); // rax
  _BYTE *v16; // rdx
  _BYTE v17[56]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h]
  _BYTE v19[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[56]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE *v21; // [rsp+C8h] [rbp-40h]
  _BYTE v22[88]; // [rsp+E0h] [rbp-28h] BYREF

  if ( a3 - a2 > 0 )
  {
    v8 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
           v17,
           a4);
    v9 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::parser(
           (__int64)v19,
           a2,
           a3,
           v8);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::parse(
      v9,
      a1);
    std::string::_Tidy_deallocate_only((__int64)v22);
    if ( v21 )
    {
      v16 = v20;
      LOBYTE(v16) = v21 != v20;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v21 + 32LL))(v21, v16);
      v21 = 0LL;
    }
    v11 = *(_QWORD *)(a4 + 56);
    if ( !v11 )
      return a1;
    v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL);
LABEL_11:
    LOBYTE(v10) = v11 != a4;
    v15(v11, v10);
    *(_QWORD *)(a4 + 56) = 0LL;
    return a1;
  }
  v18 = 0LL;
  v13 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::parser(
          v19,
          a2,
          v17);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::parse(
    v13,
    a1);
  std::string::_Tidy_deallocate_only((__int64)v22);
  if ( v21 )
  {
    v14 = v20;
    LOBYTE(v14) = v21 != v20;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v21 + 32LL))(v21, v14);
    v21 = 0LL;
  }
  v11 = *(_QWORD *)(a4 + 56);
  if ( v11 )
  {
    v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL);
    goto LABEL_11;
  }
  return a1;
}
