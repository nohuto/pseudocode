/*
 * XREFs of sub_180031684 @ 0x180031684
 * Callers:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800310CC @ 0x1800310CC (sub_1800310CC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180031684(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // rbx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = (_QWORD *)(a1 + 504);
  if ( *(_QWORD *)(a1 + 504) )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 176);
  v10 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v11 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  sub_1800CE624(v1);
  v5 = sub_1800310CC(a1, a1 + 560, v4, v1, v8, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_180008184(&v10);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 839LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v5);
  sub_180008184(&v10);
  return v6;
}
