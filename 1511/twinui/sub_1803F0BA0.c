/*
 * XREFs of sub_1803F0BA0 @ 0x1803F0BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9A98 @ 0x1803F9A98 (sub_1803F9A98.c)
 */

void __fastcall sub_1803F0BA0(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v10; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v11[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 == 1 )
  {
    v10 = 0LL;
    sub_1801357AC(&v10);
    v5 = sub_1803F9A98(*(_QWORD *)(a1 + 632), v4, &v10);
    if ( v5 >= 0 )
    {
      v6 = sub_18008CA3C((__int64 *)v11, a1 - 216);
      (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)*v6 + 392LL))(*v6, v10);
      sub_1800905C0(v11, v7, v8, v9);
    }
    else
    {
      sub_180145174((int)retaddr, 597, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v5);
    }
    sub_1801357AC(&v10);
  }
}
