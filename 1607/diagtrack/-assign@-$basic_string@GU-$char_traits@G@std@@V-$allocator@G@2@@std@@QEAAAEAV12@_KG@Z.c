/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DFE0
 * Callers:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, unsigned __int64 a2, __int16 a3)
{
  _WORD *v6; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v8; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax

  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( a1[3] >= a2 )
  {
    if ( !a2 )
    {
      a1[2] = 0LL;
      if ( a1[3] < 8uLL )
        v11 = a1;
      else
        v11 = (_WORD *)*a1;
      *v11 = 0;
      return a1;
    }
  }
  else
  {
    std::wstring::_Copy((__int64)a1, a2, (_QWORD *)a1[2]);
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a1[3] < 8uLL )
        v10 = a1;
      else
        v10 = (_WORD *)*a1;
      *v10 = a3;
    }
    else
    {
      if ( a1[3] < 8uLL )
        v6 = a1;
      else
        v6 = (_WORD *)*a1;
      for ( i = a2; i; --i )
        *v6++ = a3;
    }
    a1[2] = a2;
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    *((_WORD *)v8 + a2) = 0;
  }
  return a1;
}
