/*
 * XREFs of ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800832FC
 * Callers:
 *     ??$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1800D35D8 (--$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_957ee986c2cad831189149840a71b26f_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_957ee986c2cad831189149840a71b26f_@@@Z @ 0x1800D36B0 (--$_QueryKeyValAny@V_lambda_957ee986c2cad831189149840a71b26f_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_3e47c54906c6f38798437d2786c5d88c_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_3e47c54906c6f38798437d2786c5d88c_@@@Z @ 0x180156338 (--$_QueryKeyValAny@V_lambda_3e47c54906c6f38798437d2786c5d88c_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z @ 0x1802AAEAC (--$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@Z @ 0x1802AAF90 (--$_QueryKeyValAny@V_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall _FindKeyVal(int a1, _DWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _DWORD *i; // r9

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  for ( i = a2; *i != a1; i += 6 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 0LL;
  }
  return &a2[6 * v3];
}
