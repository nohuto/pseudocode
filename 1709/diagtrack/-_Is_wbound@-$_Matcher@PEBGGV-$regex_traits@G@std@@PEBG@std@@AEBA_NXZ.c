/*
 * XREFs of ?_Is_wbound@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEBA_NXZ @ 0x18018DE80
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18018DFA8 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Is_word@G@std@@YA_NG@Z @ 0x180187254 (--$_Is_word@G@std@@YA_NG@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Is_wbound(
        __int64 a1)
{
  int v1; // eax
  unsigned __int16 *v2; // rdx
  char v4; // r8
  bool v5; // zf
  unsigned __int16 *v6; // r9
  char v7; // al
  unsigned __int16 *v8; // r9
  char v9; // al
  char v10; // r8

  v1 = *(_DWORD *)(a1 + 188);
  if ( (v1 & 0x100) == 0 )
  {
    v2 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 152) )
    {
      if ( v2 == *(unsigned __int16 **)(a1 + 160) )
        return (v1 & 0xC) == 0;
      v4 = 0;
      if ( (v1 & 4) != 0 )
        return v4;
      v5 = !std::_Is_word<unsigned short>(*v2);
      goto LABEL_10;
    }
  }
  v6 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 160) )
  {
    v4 = 0;
    if ( (v1 & 8) != 0 )
      return v4;
    v7 = std::_Is_word<unsigned short>(*(v6 - 1));
    v5 = v7 == v4;
LABEL_10:
    if ( !v5 )
      return 1;
    return v4;
  }
  std::_Is_word<unsigned short>(*(v6 - 1));
  v9 = std::_Is_word<unsigned short>(*v8);
  return v10 != v9;
}
