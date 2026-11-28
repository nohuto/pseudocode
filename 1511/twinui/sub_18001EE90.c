/*
 * XREFs of sub_18001EE90 @ 0x18001EE90
 * Callers:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_18001E2F8 @ 0x18001E2F8 (sub_18001E2F8.c)
 *     sub_18001E328 @ 0x18001E328 (sub_18001E328.c)
 *     sub_18001E488 @ 0x18001E488 (sub_18001E488.c)
 *     sub_18001E568 @ 0x18001E568 (sub_18001E568.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804E4420 @ 0x1804E4420 (sub_1804E4420.c)
 *     sub_1804E4878 @ 0x1804E4878 (sub_1804E4878.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 *     sub_1804E4DC0 @ 0x1804E4DC0 (sub_1804E4DC0.c)
 *     sub_1804E5018 @ 0x1804E5018 (sub_1804E5018.c)
 */

__int64 __fastcall sub_18001EE90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // r15d
  unsigned int v7; // ebx
  _QWORD *v9; // rax
  int v10; // eax
  _QWORD v11[40]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[40]; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = a1 - 72;
  v4 = a3;
  if ( *(_DWORD *)(a1 - 72 + 560) <= 1u )
  {
    v7 = -2147019873;
    sub_1800E45D0(retaddr, 306LL, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", 2147947423LL);
    return v7;
  }
  sub_18001E568(a1 + 88, v11, a3);
  if ( !*(_BYTE *)(a1 + 492) )
  {
    sub_1804E4878(v11);
    sub_18010D850(v11, 0LL);
    goto LABEL_7;
  }
  if ( !(unsigned int)sub_1800C113C(a2, *(_QWORD *)(a1 + 496)) )
  {
    sub_1804E5018(v11, a2);
    goto LABEL_6;
  }
  if ( !v4 )
  {
    sub_18001E488((__int64)v11, a2);
LABEL_6:
    sub_18010D850(v11, 0LL);
    sub_180008184((__int64 *)(v3 + 568));
    *(_BYTE *)(v3 + 564) = 0;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 488) != 2 )
  {
    sub_1804E4420(v11, a2);
    goto LABEL_6;
  }
  sub_1804E4DC0(v11, a2);
  v9 = sub_18001E2F8((__int64)v11, v12);
  sub_18001E328(a1 + 88, (__int64)v9);
  sub_18001E2CC(v12);
  v10 = sub_1804E48E8(v3);
  v7 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 344LL, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", (unsigned int)v10);
    sub_18010D850(v11, 0LL);
    sub_180008184((__int64 *)(v3 + 568));
    *(_BYTE *)(v3 + 564) = 0;
    goto LABEL_8;
  }
LABEL_7:
  v7 = 0;
LABEL_8:
  sub_18001E2CC(v11);
  return v7;
}
