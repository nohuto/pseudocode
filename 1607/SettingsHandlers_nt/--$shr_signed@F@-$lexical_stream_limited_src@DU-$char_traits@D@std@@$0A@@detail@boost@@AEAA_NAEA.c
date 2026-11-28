/*
 * XREFs of ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1802617D4
 * Callers:
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18024FD0C (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 * Callees:
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x18025E504 (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 */

char __fastcall boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::shr_signed<short>(
        unsigned __int64 *a1,
        unsigned __int16 *a2)
{
  _BYTE *v2; // rax
  __int64 v4; // r8
  char v6; // bl
  bool v7; // zf
  char v8; // si
  char v9; // al
  unsigned __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_BYTE *)*a1;
  v4 = a1[1];
  if ( *a1 == v4 )
    return 0;
  v6 = 1;
  v7 = *v2 == 45;
  v8 = 0;
  v10 = 0;
  if ( v7 )
  {
    v8 = 1;
LABEL_6:
    *a1 = (unsigned __int64)(v2 + 1);
    goto LABEL_7;
  }
  if ( *v2 == 43 )
    goto LABEL_6;
LABEL_7:
  v9 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(&v10, *a1, v4);
  if ( v8 )
  {
    if ( !v9 || v10 > 0x8000u )
      v6 = 0;
    *a2 = -v10;
  }
  else
  {
    if ( !v9 || v10 > 0x7FFFu )
      v6 = 0;
    *a2 = v10;
  }
  return v6;
}
