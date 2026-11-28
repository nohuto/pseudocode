/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180174368
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18017990C (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18017B40C (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18017561C (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // di
  _QWORD *v6; // rax
  __int64 v7; // r10
  void **v8; // rax
  unsigned int v9; // esi
  _QWORD *v10; // rax
  __int64 v11; // r10
  void **v12; // rax
  void **v13; // rcx
  void **v14; // rdx
  char *v15; // r8
  int v16; // eax
  _QWORD v18[2]; // [rsp+28h] [rbp-49h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-39h] BYREF
  char *v20; // [rsp+48h] [rbp-29h]
  unsigned __int64 v21; // [rsp+50h] [rbp-21h]
  void *v22[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp+7h] BYREF

  v18[1] = -2LL;
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(Src[0]) = 0;
  v5 = 1;
  std::wstring::wstring((const void **)v22, 1uLL, a1);
  v6 = std::wstring::end(v22, v18);
  v8 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                  a3,
                  v23,
                  v7,
                  *v6);
  std::wstring::operator=(v22, v8);
  std::wstring::_Tidy_deallocate_only((__int64)v23);
  while ( 1 )
  {
    if ( !a2 )
    {
      v5 = 0;
      goto LABEL_19;
    }
    v9 = 0;
    if ( a2[3] )
      break;
LABEL_16:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  while ( 1 )
  {
    std::wstring::assign((char *)Src, (char *)(*((_QWORD *)a2 + 2) + 2LL * v9), *a2);
    v10 = std::wstring::end(Src, v18);
    v12 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                     a3,
                     v23,
                     v11,
                     *v10);
    std::wstring::operator=(Src, v12);
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    v13 = v22;
    if ( v22[3] >= (void *)8 )
      v13 = (void **)v22[0];
    v14 = Src;
    if ( v21 >= 8 )
      v14 = (void **)Src[0];
    v15 = v20;
    if ( v20 == v22[2] )
    {
      if ( v20 )
      {
        while ( *(_WORD *)v14 == *(_WORD *)v13 )
        {
          v14 = (void **)((char *)v14 + 2);
          v13 = (void **)((char *)v13 + 2);
          if ( !--v15 )
            goto LABEL_13;
        }
        v16 = *(_WORD *)v14 < *(_WORD *)v13 ? -1 : 1;
      }
      else
      {
LABEL_13:
        v16 = 0;
      }
      if ( !v16 )
        break;
    }
    v9 += *a2;
    if ( v9 >= a2[3] )
      goto LABEL_16;
  }
LABEL_19:
  std::wstring::_Tidy_deallocate_only((__int64)v22);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return v5;
}
