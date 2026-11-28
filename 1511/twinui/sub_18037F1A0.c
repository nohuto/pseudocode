/*
 * XREFs of sub_18037F1A0 @ 0x18037F1A0
 * Callers:
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037F1A0(_QWORD *a1, __int64 a2)
{
  int v4; // r15d
  int v5; // eax
  __int64 v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v10);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, v10);
LABEL_5:
    v7 = v5;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v6 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, v6, (unsigned int)v4);
    goto LABEL_5;
  }
  v9 = 0LL;
  sub_180008184(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(*a1, v9, 2147549183LL);
  sub_180008184(&v9);
LABEL_9:
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, 0LL);
  sub_180008184(&v10);
  return (unsigned int)v7;
}
