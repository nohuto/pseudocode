/*
 * XREFs of FlpQueryRealAf @ 0x1C00C0990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpQueryRealAf(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = 0LL;
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1000LL);
  if ( v2 != 1 && (v2 == 11 || v2 > 12 && v2 < 16) )
    return 2LL;
  return result;
}
