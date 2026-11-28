/*
 * XREFs of sub_1802A4D30 @ 0x1802A4D30
 * Callers:
 *     sub_1802A4600 @ 0x1802A4600 (sub_1802A4600.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135A3C @ 0x180135A3C (sub_180135A3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3968 @ 0x1802A3968 (sub_1802A3968.c)
 */

__int64 __fastcall sub_1802A4D30(__int64 a1)
{
  int v2; // ebx
  int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (int)(*(double *)(a1 + 48) * 255.0);
  sub_180135A3C((__int64)&v9, v2, *(_DWORD *)(a1 + 44));
  v3 = 1;
  if ( (_BYTE)v2 == 0xFF )
    v3 = 3;
  sub_1800CA7D0((__int64 *)(a1 + 144));
  v4 = sub_1802A3968(*(_QWORD *)(a1 + 112), v3, v9, (__int64 *)(a1 + 144));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 556;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 120LL))(
         *(_QWORD *)(a1 + 152),
         *(_QWORD *)(a1 + 144));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 557;
    goto LABEL_5;
  }
  return 0LL;
}
