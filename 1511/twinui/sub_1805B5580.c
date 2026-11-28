/*
 * XREFs of sub_1805B5580 @ 0x1805B5580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 */

void __fastcall sub_1805B5580(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  char v6; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && *(_BYTE *)(a1 + 260) )
  {
    v4 = *(_QWORD *)(a1 + 72);
    *(_BYTE *)(a1 + 260) = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v4 + 64LL))(v4, 1LL, 0LL, &v6);
    sub_1805BAD80(a1 - 8, 0LL);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72), &v6);
  }
  else
  {
    sub_180311CE4(a1 + 480);
  }
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 262) = 1;
    sub_1805BCA64(a1 - 8);
  }
  v5 = *(_QWORD *)(a1 + 336);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(*(_QWORD *)(a1 + 336), 2 - (unsigned int)(a2 != 0));
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 336) + 56LL))(*(_QWORD *)(a1 + 336), 7LL, 1LL);
  }
}
