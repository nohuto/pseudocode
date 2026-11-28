/*
 * XREFs of sub_1803F0C50 @ 0x1803F0C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803F0C50(__int64 a1, __int64 a2, int a3)
{
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    sub_18008CA3C((__int64 *)&v8, a1 - 216);
    v3 = v8;
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v8 + 384LL))(
                     v8,
                     v9);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 72LL))(*v4);
    sub_1801357AC(v9);
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v3 + 392LL))(v3, 0LL);
    sub_1800905C0(&v8, v5, v6, v7);
  }
}
