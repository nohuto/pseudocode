/*
 * XREFs of sub_1C0039840 @ 0x1C0039840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003D7C0 @ 0x1C003D7C0 (sub_1C003D7C0.c)
 */

__int64 __fastcall sub_1C0039840(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // r8
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  sub_1C003D7C0(a1, &unk_1C0043FC0, v4, &v6, 8, v6 + 48);
  return _InterlockedExchange((volatile __int32 *)(v2 + 1864), 7) != 4 ? 0xC0000016 : 0;
}
