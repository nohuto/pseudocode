/*
 * XREFs of sub_1804B13E0 @ 0x1804B13E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804B0BD0 @ 0x1804B0BD0 (sub_1804B0BD0.c)
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 */

__int64 __fastcall sub_1804B13E0(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_1804B1B1C(*(_QWORD *)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v4 + 155) )
  {
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 72);
    DWORD2(v6) = v2;
    sub_1804B0BD0(v4, &v6, v3);
  }
  sub_1802D5CA4(*(_QWORD *)(a1 + 72));
  return 0LL;
}
