/*
 * XREFs of sub_180537860 @ 0x180537860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180538DB8 @ 0x180538DB8 (sub_180538DB8.c)
 */

__int64 __fastcall sub_180537860(__int64 a1)
{
  __int64 result; // rax

  result = sub_180538DB8((IRawElementProviderSimple *)(a1 - 32));
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
