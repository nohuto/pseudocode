/*
 * XREFs of sub_1800E87B0 @ 0x1800E87B0
 * Callers:
 *     sub_180020A10 @ 0x180020A10 (sub_180020A10.c)
 *     sub_180020B34 @ 0x180020B34 (sub_180020B34.c)
 *     sub_180020DCC @ 0x180020DCC (sub_180020DCC.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 *     sub_18023148C @ 0x18023148C (sub_18023148C.c)
 *     sub_180283414 @ 0x180283414 (sub_180283414.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E87B0(__int64 a1)
{
  __int64 v2; // rsi
  LPUNKNOWN v3; // rsi
  __int64 v4; // rsi
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 8) = &off_1805F0818;
  *(_QWORD *)(a1 + 24) = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
    {
      *(_QWORD *)(a1 + 24) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &dword_1805F6828,
      a1 + 24);
  }
  v3 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v3->Release)(v3);
  }
  v4 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F6800;
  *(_QWORD *)(a1 + 8) = off_1805F2268;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
