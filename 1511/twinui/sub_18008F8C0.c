/*
 * XREFs of sub_18008F8C0 @ 0x18008F8C0
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 * Callees:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18008F8C0(__int64 a1, char a2)
{
  _QWORD *(__fastcall *v3)(_QWORD *, int **, volatile signed __int32 *, unsigned int, unsigned int); // rbx
  __int64 (__fastcall *v4)(_QWORD *, int *); // rsi
  int *v5; // [rsp+40h] [rbp+8h] BYREF

  sub_1800672D0(a1, a2);
  if ( *(_BYTE *)(a1 + 168) && !*(_QWORD *)(a1 + 160) )
  {
    v3 = *(_QWORD *(__fastcall **)(_QWORD *, int **, volatile signed __int32 *, unsigned int, unsigned int))(*(_QWORD *)a1 + 272LL);
    if ( (char *)v3 == (char *)sub_180068E70 )
      sub_180068E70((_QWORD *)a1, &v5, 0LL, 7u, 0);
    else
      v3((_QWORD *)a1, &v5, 0LL, 7u, 0);
    if ( v5 )
    {
      v4 = *(__int64 (__fastcall **)(_QWORD *, int *))(*(_QWORD *)a1 + 288LL);
      if ( v4 == sub_18008EC50 )
        sub_18008EC50((_QWORD *)a1, v5);
      else
        v4((_QWORD *)a1, v5);
    }
    sub_1800905C0(&v5);
  }
}
