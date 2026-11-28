/*
 * XREFs of ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800078C4
 * Callers:
 *     CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x180007280 (CAssocElement--_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18000733C (CAssocElement--_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___ @ 0x1801F3618 (CAssocElement--_QueryKeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___ @ 0x1801F36F8 (CAssocElement--_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___ @ 0x1801F37E8 (CAssocElement--_QueryKeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801F38C8 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___ @ 0x1801F39B0 (CAssocElement--_QueryKeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___.c)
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
