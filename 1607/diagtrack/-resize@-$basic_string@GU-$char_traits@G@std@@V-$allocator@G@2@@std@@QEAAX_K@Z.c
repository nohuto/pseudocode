/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18007BA14
 * Callers:
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 > a1[2] )
    return std::wstring::append(a1, a2 - a1[2], 0);
  a1[2] = a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
