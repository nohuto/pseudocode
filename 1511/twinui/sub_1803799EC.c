/*
 * XREFs of sub_1803799EC @ 0x1803799EC
 * Callers:
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 *     sub_18037AD90 @ 0x18037AD90 (sub_18037AD90.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 *     sub_18037EA40 @ 0x18037EA40 (sub_18037EA40.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180382F2C @ 0x180382F2C (sub_180382F2C.c)
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 *     sub_180388270 @ 0x180388270 (sub_180388270.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803799EC(_QWORD *a1, __int64 a2)
{
  int v4; // r15d
  int v5; // eax
  __int64 v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 176LL))(a2, &v10);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, v10);
LABEL_5:
    v7 = v5;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  if ( v6 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, v6, (unsigned int)v4);
    goto LABEL_5;
  }
  v9 = 0LL;
  sub_180008184(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 168LL))(a2, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(*a1, v9, 2147549183LL);
  sub_180008184(&v9);
LABEL_9:
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 848LL))(a2, 0LL);
  sub_180008184(&v10);
  return (unsigned int)v7;
}
