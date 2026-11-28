/*
 * XREFs of sub_1801268B8 @ 0x1801268B8
 * Callers:
 *     sub_180125990 @ 0x180125990 (sub_180125990.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800C0364 @ 0x1800C0364 (sub_1800C0364.c)
 *     sub_1800C03DC @ 0x1800C03DC (sub_1800C03DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180126A68 @ 0x180126A68 (sub_180126A68.c)
 *     sub_180126A8C @ 0x180126A8C (sub_180126A8C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801268B8(_OWORD *a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 *a5)
{
  _QWORD *v5; // rdi
  void *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rbx
  int v13; // eax
  int v14; // esi
  _DWORD *v15; // rcx
  int v17; // r9d
  int v18; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v10 || (v11 = sub_1800C03DC((__int64)v10, a1), sub_180126A8C(&a5, v11), (v12 = a5) == 0LL) )
  {
    v14 = -2147024882;
    v18 = 99;
    goto LABEL_16;
  }
  v13 = sub_1800C0364(a5, a2, a3);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = v13;
    v18 = 100;
LABEL_17:
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp", v17);
    goto LABEL_9;
  }
  *v5 = 0LL;
  if ( sub_180095C50(a4, &iid) )
  {
    *v5 = v12;
    (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
    v14 = 0;
  }
  else
  {
    if ( sub_180095C50(v15, dword_1805F7B08) )
    {
      *v5 = v12;
      v14 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
      goto LABEL_8;
    }
    v14 = sub_180096AA0((__int64)(v12 + 1), a4, v5);
    if ( v14 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( v14 < 0 )
  {
    v18 = 101;
LABEL_16:
    v17 = v14;
    goto LABEL_17;
  }
LABEL_9:
  sub_180126A68(&a5);
  return (unsigned int)v14;
}
