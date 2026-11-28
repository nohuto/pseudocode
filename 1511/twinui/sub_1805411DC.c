/*
 * XREFs of sub_1805411DC @ 0x1805411DC
 * Callers:
 *     sub_18053EE80 @ 0x18053EE80 (sub_18053EE80.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1805412CC @ 0x1805412CC (sub_1805412CC.c)
 *     sub_1805413B4 @ 0x1805413B4 (sub_1805413B4.c)
 */

void __fastcall sub_1805411DC(__int64 a1)
{
  bool v2; // zf
  char v3; // al
  const wchar_t *v4; // r9
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 88), &v5);
  v2 = *(_BYTE *)(a1 + 99) == 0;
  *(_BYTE *)(a1 + 98) = 0;
  if ( v2 || (v3 = *(_BYTE *)(a1 + 97), *(_BYTE *)(a1 + 96) == v3) )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 80), 0LL, 0, 0);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x21u, (__int64)&stru_1806D6008);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 96) = v3;
    sub_1805412CC(a1);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      v4 = L"on";
      if ( !*(_BYTE *)(a1 + 96) )
        v4 = L"off";
      sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x20u, (__int64)&stru_1806D6008, v4);
    }
    if ( *(_BYTE *)(a1 + 96) )
      sub_1805413B4(a1);
  }
  *(_BYTE *)(a1 + 99) = 0;
  sub_180133920(&v5);
}
