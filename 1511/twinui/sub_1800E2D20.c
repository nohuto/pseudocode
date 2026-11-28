/*
 * XREFs of sub_1800E2D20 @ 0x1800E2D20
 * Callers:
 *     sub_1800E2E9C @ 0x1800E2E9C (sub_1800E2E9C.c)
 *     sub_1804E2460 @ 0x1804E2460 (sub_1804E2460.c)
 * Callees:
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E2D20(__int64 a1, __int64 a2, void **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64); // rdi
  int v10; // eax
  HRESULT (__fastcall *v11)(void *, const IID *, void **); // rdi
  HRESULT v12; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HRESULT (__fastcall ***v17)(void *, const IID *, void **); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  sub_18012B434(&v17);
  v7 = sub_18008C148(v6, v5, (void **)&v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v15 = 588LL;
LABEL_16:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v14);
    goto LABEL_9;
  }
  v9 = (__int64 (__fastcall *)(__int64, __int64))(*v17)[5];
  if ( v9 == sub_18008BD40 )
    v10 = sub_18008BD40((__int64)v17, a2);
  else
    v10 = v9((__int64)v17, a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v15 = 589LL;
LABEL_15:
    v14 = v8;
    goto LABEL_16;
  }
  v11 = **v17;
  if ( v11 == sub_18008BD20 )
    v12 = sub_18008BD20(v17, (const IID *)dword_1805EF050, a3);
  else
    v12 = v11(v17, (const IID *)dword_1805EF050, a3);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 590LL;
    goto LABEL_15;
  }
  v8 = 0;
LABEL_9:
  sub_18012B434(&v17);
  return v8;
}
