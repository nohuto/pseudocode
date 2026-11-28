/*
 * XREFs of ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002AB20
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180029FF4 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180028380 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800D432C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x1800D6854 (-to_unicode@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_string(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rsi
  _BYTE *v7; // r14
  char v8; // bp
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  void *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rbp
  _QWORD *v16; // rax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _BYTE *v20; // rax
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-60h] BYREF

  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = a1[8] - a1[6] - 2LL;
  v5 = a2[3];
  if ( v5 != v4 )
  {
    if ( v5 >= v4 )
    {
      if ( v5 >= 0x10 && v4 < 0x10 )
      {
        v13 = (void *)*a2;
        memcpy_0(a2, (const void *)*a2, 1uLL);
        std::_Deallocate(v13, a2[3] + 1LL, 1uLL);
        a2[3] = 15LL;
      }
    }
    else
    {
      std::string::_Copy((const void **)a2, v4);
    }
  }
  v6 = (char *)(a1[6] + 1LL);
  if ( (unsigned __int64)v6 < a1[8] - 1LL )
  {
    v7 = (_BYTE *)(a1[6] + 7LL);
    do
    {
      v8 = *v6;
      if ( *v6 == 92 )
      {
        ++v6;
        ++v7;
        switch ( *v6 )
        {
          case '"':
            std::string::append(a2, "\"", 1uLL);
            break;
          case '/':
            std::string::append(a2, "/", 1uLL);
            break;
          case '\\':
            std::string::append(a2, "\\", 1uLL);
            break;
          case 'b':
            std::string::append(a2, "\b", 1uLL);
            break;
          case 'f':
            std::string::append(a2, byte_1801D52B0, 1uLL);
            break;
          case 'n':
            std::string::append(a2, "\n", 1uLL);
            break;
          case 'r':
            std::string::append(a2, "\r", 1uLL);
            break;
          case 't':
            std::string::append(a2, "\t", 1uLL);
            break;
          case 'u':
            v14 = (_QWORD *)std::string::string((__int64)pExceptionObject, v6 + 1, 4uLL);
            if ( v14[3] >= 0x10uLL )
              v14 = (_QWORD *)*v14;
            v15 = (unsigned int)_o_strtoul(v14, 0LL, 16LL);
            std::string::_Tidy_deallocate_only((__int64)pExceptionObject);
            if ( (unsigned int)(v15 - 55296) > 0x3FF )
            {
              v19 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(
                                pExceptionObject,
                                v15,
                                0LL);
              std::string::append(a2, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::string::_Tidy_deallocate_only((__int64)pExceptionObject);
              v6 += 4;
              v7 += 4;
            }
            else
            {
              if ( (unsigned __int64)v7 >= a1[9] || v6[5] != 92 || *v7 != 117 )
              {
                std::domain_error::domain_error((std::domain_error *)pExceptionObject, "missing low surrogate");
                throw (std::invalid_argument *)pExceptionObject;
              }
              v16 = (_QWORD *)std::string::string((__int64)pExceptionObject, v6 + 7, 4uLL);
              if ( v16[3] >= 0x10uLL )
                v16 = (_QWORD *)*v16;
              v17 = _o_strtoul(v16, 0LL, 16LL);
              std::string::_Tidy_deallocate_only((__int64)pExceptionObject);
              v18 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(
                                pExceptionObject,
                                v15,
                                v17);
              std::string::append(a2, v18, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::string::_Tidy_deallocate_only((__int64)pExceptionObject);
              v6 += 10;
              v7 += 10;
            }
            break;
          default:
            break;
        }
      }
      else
      {
        if ( a2[2] == -1LL || ~a2[2] == 1LL )
          std::_Xlength_error("string too long");
        v9 = a2[2] + 1LL;
        if ( a2[2] == -1LL )
        {
          a2[2] = 0LL;
          if ( a2[3] < 0x10uLL )
            v20 = a2;
          else
            v20 = (_BYTE *)*a2;
          *v20 = 0;
        }
        else
        {
          if ( a2[3] < v9 )
            std::string::_Copy((const void **)a2, v9);
          if ( a2[3] < 0x10uLL )
            v10 = a2;
          else
            v10 = (_QWORD *)*a2;
          *((_BYTE *)v10 + a2[2]) = v8;
          a2[2] = v9;
          if ( a2[3] < 0x10uLL )
            v11 = a2;
          else
            v11 = (_QWORD *)*a2;
          *((_BYTE *)v11 + v9) = 0;
        }
      }
      ++v6;
      ++v7;
    }
    while ( (unsigned __int64)v6 < a1[8] - 1LL );
  }
  return a2;
}
