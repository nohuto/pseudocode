/*
 * XREFs of ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1802BFD3C
 * Callers:
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980 (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 * Callees:
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 */

char __fastcall boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::shr_signed<short>(
        boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0> *this,
        unsigned __int16 *output)
{
  char *start; // rax
  char *finish; // r8
  char v6; // bl
  bool v7; // zf
  char v8; // si
  char v9; // al
  unsigned __int16 out_tmp; // [rsp+30h] [rbp+8h] BYREF

  start = this->start;
  finish = this->finish;
  if ( this->start == finish )
    return 0;
  v6 = 1;
  v7 = *start == 45;
  v8 = 0;
  out_tmp = 0;
  if ( v7 )
  {
    v8 = 1;
LABEL_6:
    this->start = start + 1;
    goto LABEL_7;
  }
  if ( *start == 43 )
    goto LABEL_6;
LABEL_7:
  v9 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(&out_tmp, this->start, finish);
  if ( v8 )
  {
    if ( !v9 || out_tmp > 0x8000u )
      v6 = 0;
    *output = -out_tmp;
  }
  else
  {
    if ( !v9 || out_tmp > 0x7FFFu )
      v6 = 0;
    *output = out_tmp;
  }
  return v6;
}
