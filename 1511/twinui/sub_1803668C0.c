/*
 * XREFs of sub_1803668C0 @ 0x1803668C0
 * Callers:
 *     sub_1803666AC @ 0x1803666AC (sub_1803666AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803668C0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  *a2 = *(_DWORD *)(a1 + 24);
  return result;
}
