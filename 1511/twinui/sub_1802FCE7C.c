/*
 * XREFs of sub_1802FCE7C @ 0x1802FCE7C
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FD1C0 @ 0x1802FD1C0 (sub_1802FD1C0.c)
 */

void __fastcall sub_1802FCE7C(_BYTE *a1, __int64 a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 v4; // rdx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  if ( *a1 )
  {
    v6 = 0LL;
    v3 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32);
    sub_180008184(&v6);
    (**v3)(v3, &unk_1806B7A98, &v6);
    v5 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    sub_1802FD1C0(a1 + 8, v4, &v7, &v5);
    sub_180008184(&v6);
  }
}
