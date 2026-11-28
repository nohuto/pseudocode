/*
 * XREFs of sub_18044A5F4 @ 0x18044A5F4
 * Callers:
 *     sub_18044A2B0 @ 0x18044A2B0 (sub_18044A2B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18044A5F4(__int64 a1)
{
  bool v1; // si
  volatile signed __int32 **v2; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v5 = 0LL;
  v2 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 64));
  if ( (int)sub_18043ECE4(v2, &v5) >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 168LL))(v5, &v4) >= 0 )
    v1 = v4 == 2;
  sub_180008184(&v5);
  return v1;
}
