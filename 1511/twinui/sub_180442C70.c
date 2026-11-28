/*
 * XREFs of sub_180442C70 @ 0x180442C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180442C70(__int64 a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = 0LL;
  v3 = HIDWORD(*(_QWORD *)(a1 + 64));
  if ( (int)v3 < 0 )
    return 2147483659LL;
  *a2 = *(unsigned int *)(a1 + 64) | (unsigned __int64)(v3 << 32);
  return result;
}
