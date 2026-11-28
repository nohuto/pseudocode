/*
 * XREFs of sub_1800205C0 @ 0x1800205C0
 * Callers:
 *     sub_180020554 @ 0x180020554 (sub_180020554.c)
 * Callees:
 *     sub_18002093C @ 0x18002093C (sub_18002093C.c)
 */

__int64 __fastcall sub_1800205C0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  bool v3; // dl
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  bool v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *a2 != 0;
  v6 = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 140));
  v4 = *(_QWORD *)(a1 + 8);
  v7 = v3;
  return sub_18002093C(*(_QWORD *)(v4 + 544), &v6);
}
