/*
 * XREFs of sub_18050AB00 @ 0x18050AB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A22C @ 0x18059A22C (sub_18059A22C.c)
 */

__int64 __fastcall sub_18050AB00(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+28h] [rbp-50h]
  _BYTE v11[40]; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( a1 == 160 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v9 = v4;
  v10 = sub_1801142CC(v4, a2);
  v5 = sub_18001401C(a1 - 144, 0LL, 0);
  v6 = v5;
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 - 120) + 24LL))(*(_QWORD *)(a1 - 120), v11);
    v5 = sub_18059A22C(a1 - 144, v11, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 - 72) = 33;
      v6 = 0;
      goto LABEL_10;
    }
    v7 = 241;
  }
  else
  {
    v7 = 236;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v5);
LABEL_10:
  sub_1801132E8((__int64)&v9);
  return v6;
}
