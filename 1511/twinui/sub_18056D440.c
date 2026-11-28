/*
 * XREFs of sub_18056D440 @ 0x18056D440
 * Callers:
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 * Callees:
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 */

__int64 __fastcall sub_18056D440(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdx

  if ( !a1 )
    return 0LL;
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    if ( (int)sub_18056D3AC(*(void **)(a1 + 16), v3) < 0 )
      return 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
