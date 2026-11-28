/*
 * XREFs of ?_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D2450
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18015D280 (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 */

__int64 __fastcall _CanDelete(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]

  result = _CheckAttribs((__int64)a1, (__int64)a2, a3, (__int64)a4, v6, a4);
  if ( (int)result >= 0 && *a4 == 1 )
    *a4 = 2;
  return result;
}
