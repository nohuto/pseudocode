/*
 * XREFs of sub_1800DB310 @ 0x1800DB310
 * Callers:
 *     sub_1800DB488 @ 0x1800DB488 (sub_1800DB488.c)
 *     sub_1801DE650 @ 0x1801DE650 (sub_1801DE650.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800DB310(__int64 a1)
{
  __int128 v2; // xmm1
  __int64 v3; // xmm0_8
  __int64 v4; // rsi
  _OWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &off_1805F5868;
  SetRectEmpty((LPRECT)(a1 + 8));
  SetRectEmpty((LPRECT)(a1 + 24));
  memset(v6, 0, 0x28uLL);
  v2 = v6[1];
  *(_OWORD *)(a1 + 52) = v6[0];
  v3 = *(_QWORD *)&v6[2];
  *(_OWORD *)(a1 + 68) = v2;
  *(_QWORD *)(a1 + 84) = v3;
  sub_1800968B0((_QWORD *)(a1 + 96));
  v4 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F57C8;
  *(_QWORD *)(a1 + 96) = off_1805F5820;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
