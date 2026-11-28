/*
 * XREFs of sub_18003EAE0 @ 0x18003EAE0
 * Callers:
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 * Callees:
 *     sub_18003F7C0 @ 0x18003F7C0 (sub_18003F7C0.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EAE0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(_QWORD); // rbp
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 64LL);
  if ( v4 == sub_18003F7C0 )
    v5 = sub_18003F7C0(*(_QWORD *)(a1 + 64));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 64), a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = (unsigned int)v5;
    v10 = 388LL;
LABEL_9:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v9);
    return v6;
  }
  v7 = sub_1800BE05C(a1, a2, *(_QWORD *)(a1 + 104));
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 389LL;
    goto LABEL_9;
  }
  return v6;
}
