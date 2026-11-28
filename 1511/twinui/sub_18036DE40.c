/*
 * XREFs of sub_18036DE40 @ 0x18036DE40
 * Callers:
 *     sub_180376AC0 @ 0x180376AC0 (sub_180376AC0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180371F44 @ 0x180371F44 (sub_180371F44.c)
 *     sub_18037387C @ 0x18037387C (sub_18037387C.c)
 *     sub_180374580 @ 0x180374580 (sub_180374580.c)
 */

__int64 __fastcall sub_18036DE40(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A280, a2);
  LOBYTE(v4) = 0;
  v11 = 0LL;
  LOBYTE(v5) = 0;
  v6 = sub_180370058(a1 - 176, a2, &v11);
  v8 = v11;
  v9 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 552) & 0xF00) == 0 )
      *(_DWORD *)(v8 + 552) |= sub_18037387C(*(unsigned int *)(a1 - 112));
    v5 = *(_QWORD *)(v8 + 528);
    v9 = sub_180371F44(a1 - 176, a2);
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    if ( v8 )
      v4 = *(_QWORD *)(v8 + 528);
    sub_180374580(v7, (unsigned int)&unk_180659B00, a2, v9, v5, v4);
  }
  return v9;
}
