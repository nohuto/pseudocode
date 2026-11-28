/*
 * XREFs of ??$make_unique@$$BY0A@G@nstd@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@_K@Z @ 0x180009DBC
 * Callers:
 *     ?GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180009BA8 (-GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18008B0D4 (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

_QWORD *__fastcall nstd::make_unique<unsigned short [0]>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = saturated_mul(a2, 2uLL);
  v4 = operator new[](v3);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
