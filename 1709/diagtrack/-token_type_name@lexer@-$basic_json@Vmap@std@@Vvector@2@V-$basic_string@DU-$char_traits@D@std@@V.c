/*
 * XREFs of ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18005CE1C
 * Callers:
 *     ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18005B34C (-expect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18005CF84 (-unexpect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(
        _QWORD *a1,
        int a2,
        __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char *v9; // rdx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx

  if ( a2 > 7 )
  {
    v10 = a2 - 8;
    if ( !v10 )
    {
      v9 = "']'";
      goto LABEL_31;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v9 = "'}'";
      goto LABEL_31;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = "':'";
      goto LABEL_31;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v9 = "','";
      goto LABEL_31;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v9 = "<parse error>";
      goto LABEL_31;
    }
    if ( v14 == 1 )
    {
      v9 = "end of input";
      goto LABEL_31;
    }
    goto LABEL_24;
  }
  if ( a2 == 7 )
  {
    v9 = "'{'";
    goto LABEL_31;
  }
  if ( !a2 )
  {
    v9 = "<uninitialized>";
    goto LABEL_31;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v9 = "true literal";
    goto LABEL_31;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = "false literal";
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = "null literal";
    goto LABEL_31;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = "string literal";
    goto LABEL_31;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = "number literal";
    goto LABEL_31;
  }
  if ( v8 != 1 )
  {
LABEL_24:
    v9 = "unknown token";
    goto LABEL_31;
  }
  v9 = "'['";
LABEL_31:
  std::string::string(a1, v9, a3);
  return a1;
}
