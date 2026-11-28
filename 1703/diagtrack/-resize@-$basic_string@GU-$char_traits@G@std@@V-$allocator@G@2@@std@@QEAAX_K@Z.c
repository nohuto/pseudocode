/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800C8618
 * Callers:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     <none>
 */

_WORD **__fastcall std::wstring::resize(_WORD *a1, unsigned __int64 a2)
{
  _WORD **result; // rax

  if ( a2 > *((_QWORD *)a1 + 2) )
    return std::wstring::append((_WORD **)a1, a2 - *((_QWORD *)a1 + 2), 0);
  *((_QWORD *)a1 + 2) = a2;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(_WORD **)a1;
  result = 0LL;
  a1[a2] = 0;
  return result;
}
