/*
 * XREFs of sub_18050B790 @ 0x18050B790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050B790(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 == 160 )
    v3 = 0LL;
  else
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v8 = v3;
  v9 = sub_1801142CC(v3, a2);
  v4 = sub_18001401C(a1 - 144, 0LL, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 90;
LABEL_8:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v4);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 248LL))(*(_QWORD *)(a1 - 112), 7LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 - 112) + 224LL))(*(_QWORD *)(a1 - 112), 1LL, 0LL);
  *(_DWORD *)(a1 - 72) = 1;
  v4 = sub_180013E1C(a1 - 144, 2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 94;
    goto LABEL_8;
  }
LABEL_9:
  sub_1801132E8((__int64)&v8);
  return v5;
}
