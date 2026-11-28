/*
 * XREFs of sub_1805378B0 @ 0x1805378B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180538DB8 @ 0x180538DB8 (sub_180538DB8.c)
 */

__int64 __fastcall sub_1805378B0(__int64 a1)
{
  __int64 result; // rax

  result = sub_180538DB8((IRawElementProviderSimple *)(a1 - 32));
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}
