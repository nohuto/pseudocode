/*
 * XREFs of ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005BA54
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005BF3C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18004309C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800574A4 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18005ABFC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x18005CC80 (-to_unicode@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_string(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // r8
  _BYTE *v5; // rdi
  _BYTE *v6; // r14
  _QWORD *v7; // rax
  int v8; // r15d
  _QWORD *v9; // rax
  __int64 v10; // rax
  const void *v11; // rdx
  __int64 v12; // rax
  const void *v13; // rdx
  const char *v14; // rdx
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-28h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::reserve((char **)a2, a1[8] - a1[6] - 2LL);
  v5 = (_BYTE *)(a1[6] + 1LL);
  if ( (unsigned __int64)v5 < a1[8] - 1LL )
  {
    v6 = (_BYTE *)(a1[6] + 7LL);
    do
    {
      if ( *v5 == 92 )
      {
        ++v5;
        ++v6;
        if ( *v5 == 34 )
        {
          v14 = "\"";
        }
        else if ( *v5 == 47 )
        {
          v14 = "/";
        }
        else if ( *v5 == 92 )
        {
          v14 = "\\";
        }
        else if ( *v5 == 98 )
        {
          v14 = "\b";
        }
        else if ( *v5 == 102 )
        {
          v14 = (const char *)&unk_1801F0640;
        }
        else if ( *v5 == 110 )
        {
          v14 = "\n";
        }
        else if ( *v5 == 114 )
        {
          v14 = "\r";
        }
        else
        {
          if ( *v5 != 116 )
          {
            if ( *v5 == 117 )
            {
              v7 = (_QWORD *)std::string::string((__int64)pExceptionObject, v5 + 1, 4uLL);
              if ( v7[3] >= 0x10uLL )
                v7 = (_QWORD *)*v7;
              v8 = _o_strtoul(v7, 0LL, 16LL);
              std::string::_Tidy_deallocate((__int64)pExceptionObject);
              if ( (unsigned int)(v8 - 55296) > 0x3FF )
              {
                v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
                v13 = (const void *)v12;
                if ( *(_QWORD *)(v12 + 24) >= 0x10uLL )
                  v13 = *(const void **)v12;
                std::string::append((const void **)a2, v13, *(_QWORD *)(v12 + 16));
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v5 += 4;
                v6 += 4;
              }
              else
              {
                if ( (unsigned __int64)v6 >= a1[9] || v5[5] != 92 || *v6 != 117 )
                {
                  std::domain_error::domain_error((std::domain_error *)pExceptionObject, "missing low surrogate");
                  throw (std::invalid_argument *)pExceptionObject;
                }
                v9 = (_QWORD *)std::string::string((__int64)pExceptionObject, v5 + 7, 4uLL);
                if ( v9[3] >= 0x10uLL )
                  v9 = (_QWORD *)*v9;
                _o_strtoul(v9, 0LL, 16LL);
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
                v11 = (const void *)v10;
                if ( *(_QWORD *)(v10 + 24) >= 0x10uLL )
                  v11 = *(const void **)v10;
                std::string::append((const void **)a2, v11, *(_QWORD *)(v10 + 16));
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v5 += 10;
                v6 += 10;
              }
            }
            goto LABEL_37;
          }
          v14 = "\t";
        }
        std::string::append((const void **)a2, v14, 1uLL);
      }
      else
      {
        LOBYTE(v4) = *v5;
        std::string::append((const void **)a2, 1uLL, v4);
      }
LABEL_37:
      ++v5;
      ++v6;
    }
    while ( (unsigned __int64)v5 < a1[8] - 1LL );
  }
  return a2;
}
