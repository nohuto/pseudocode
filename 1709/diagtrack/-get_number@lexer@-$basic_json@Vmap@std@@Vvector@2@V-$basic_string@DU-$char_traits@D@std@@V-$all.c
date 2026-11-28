/*
 * XREFs of ?get_number@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAXAEAV23@@Z @ 0x18005B9A0
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005BF3C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     <none>
 */

void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_number(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v2; // rsi
  unsigned __int64 v3; // r8
  _BYTE *v5; // r9
  char v6; // bl
  unsigned __int64 v7; // r11
  __int64 v8; // rax
  unsigned __int64 v9; // rdx

  v2 = *(_BYTE **)(a1 + 48);
  v3 = 0LL;
  v5 = v2;
  if ( *v2 == 45 )
  {
    v6 = 5;
    v7 = 0x8000000000000000uLL;
    v5 = v2 + 1;
  }
  else
  {
    v6 = 6;
    v7 = -1LL;
  }
  while ( (unsigned __int64)v5 < *(_QWORD *)(a1 + 64) )
  {
    if ( (unsigned __int8)(*v5 - 48) > 9u )
    {
      if ( *v5 != 46 )
      {
        v6 = 7;
        break;
      }
    }
    else
    {
      if ( v6 == 7 )
        goto LABEL_12;
      v8 = (unsigned __int8)*v5;
      v9 = v8 + 2 * (v3 + 4 * (v3 - 6));
      if ( v9 >= v3 && v9 <= v7 )
      {
        v3 = v8 + 2 * (v3 + 4 * (v3 - 6));
        goto LABEL_12;
      }
    }
    v6 = 7;
LABEL_12:
    ++v5;
  }
  if ( v6 == 6 )
    goto LABEL_19;
  if ( v6 == 5 )
  {
    v3 = -(__int64)v3;
LABEL_19:
    *(_QWORD *)(a2 + 8) = v3;
  }
  else
  {
    *(double *)(a2 + 8) = strtod(*(const char **)(a1 + 48), 0LL);
  }
  *(_BYTE *)a2 = v6;
}
