/*
 * XREFs of sub_1803FD340 @ 0x1803FD340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803FD340(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  char v3; // si
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  volatile signed __int32 *v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( a2 == 39 )
  {
    (*(void (__fastcall **)(_QWORD *, volatile signed __int32 **, _QWORD, __int64, _DWORD))(*a1 + 272LL))(
      a1,
      &v10,
      a1[20],
      4LL,
      0);
LABEL_5:
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD *, volatile signed __int32 *))(*a1 + 288LL))(a1, v10);
      v3 = 1;
    }
    sub_1800905C0(&v10, v5, v6, v7);
    return v3;
  }
  if ( a2 == 37 )
  {
    (*(void (__fastcall **)(_QWORD *, volatile signed __int32 **, _QWORD, __int64, _DWORD))(*a1 + 272LL))(
      a1,
      &v10,
      a1[20],
      3LL,
      0);
    goto LABEL_5;
  }
  v8 = a1[20];
  if ( v8 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 240LL))(a1[20], a2, a3);
  return v3;
}
