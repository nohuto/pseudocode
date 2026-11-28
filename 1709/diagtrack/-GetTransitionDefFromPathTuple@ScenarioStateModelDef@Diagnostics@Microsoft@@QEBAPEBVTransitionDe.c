/*
 * XREFs of ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1800F7CCC
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800D4968 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

const struct Microsoft::Diagnostics::TransitionDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2)
{
  _QWORD *i; // rax
  __int64 v3; // rdi
  _BYTE *v4; // rbx
  __int64 **v5; // r11
  char *v6; // rsi
  unsigned __int16 *v7; // r8
  __int64 *v8; // rdx
  __int64 v9; // rcx

  for ( i = (_QWORD *)*((_QWORD *)this + 22); ; ++i )
  {
    v3 = 0LL;
    if ( i == *((_QWORD **)this + 23) )
      break;
    v4 = (_BYTE *)*i;
    if ( *(_BYTE *)*i == *(_BYTE *)a2 )
      goto LABEL_6;
  }
  v4 = 0LL;
LABEL_6:
  v5 = (__int64 **)*((_QWORD *)v4 + 1);
  if ( v5 != *((__int64 ***)v4 + 2) )
  {
    v6 = (char *)a2 + 8;
    do
    {
      v7 = (unsigned __int16 *)v6;
      v8 = *v5;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v7 = *(unsigned __int16 **)v6;
      v9 = (__int64)*v5;
      if ( (unsigned __int64)v8[3] >= 8 )
        v9 = *v8;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, v8[2], v7, *((_QWORD *)v6 + 2)) )
        break;
      ++v5;
    }
    while ( v5 != *((__int64 ***)v4 + 2) );
    if ( v5 != *((__int64 ***)v4 + 2) )
      return (const struct Microsoft::Diagnostics::TransitionDef *)*v5;
  }
  return (const struct Microsoft::Diagnostics::TransitionDef *)v3;
}
