/*
 * XREFs of sub_1801474F0 @ 0x1801474F0
 * Callers:
 *     sub_1801467D0 @ 0x1801467D0 (sub_1801467D0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180571B84 @ 0x180571B84 (sub_180571B84.c)
 *     sub_18057F30C @ 0x18057F30C (sub_18057F30C.c)
 */

__int64 __fastcall sub_1801474F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // bl
  int v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  sub_1800968B0((_QWORD *)a1);
  v4 = qword_18075FC18;
  *(_QWORD *)a1 = off_18061A8C8;
  *(_QWORD *)(a1 + 24) = off_18061A880;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)a1 = off_18061A830;
  v5 = 0;
  *(_QWORD *)(a1 + 24) = off_18061A7E8;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = a2;
  *(_BYTE *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 96) = 1;
  *(_DWORD *)(a1 + 100) = 5000;
  if ( (unsigned int)GetWindowBand(a2, &v7) && v7 >= 8 )
    v5 = v7 <= 11;
  *(_BYTE *)(a1 + 96) = v5;
  if ( v5 && (int)sub_18057F30C(a2, &pv) >= 0 )
  {
    if ( (int)sub_180571B84(pv, &v8) >= 0 && (v8 & 2) != 0 )
      *(_DWORD *)(a1 + 100) = -1;
    CoTaskMemFree(pv);
  }
  return a1;
}
