/*
 * XREFs of sub_1800AE310 @ 0x1800AE310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009480 @ 0x180009480 (sub_180009480.c)
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AE310(__int64 a1)
{
  __int64 v1; // rdi
  char (__fastcall *v3)(__int64); // rsi
  char v4; // al
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 192);
  if ( !v1 )
    return 2147943568LL;
  v3 = *(char (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL);
  if ( v3 == sub_1800AB8F0 )
    v4 = sub_1800AB8F0(*(_QWORD *)(a1 + 192));
  else
    v4 = v3(*(_QWORD *)(a1 + 192));
  if ( !v4 )
  {
    if ( *(_BYTE *)(a1 + 177) )
    {
      *(_BYTE *)(a1 + 177) = 0;
      sub_1800AD594(a1 - 32);
    }
    else
    {
      sub_180009970(a1 - 16, 1u, 0);
    }
    return 0LL;
  }
  v6 = sub_180009480(a1 - 16, 1u);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 342LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v6);
  return v7;
}
