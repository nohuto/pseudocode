/*
 * XREFs of sub_1800656E0 @ 0x1800656E0
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EF9B0 @ 0x1803EF9B0 (sub_1803EF9B0.c)
 *     sub_1803EFC40 @ 0x1803EFC40 (sub_1803EFC40.c)
 *     sub_1803EFD00 @ 0x1803EFD00 (sub_1803EFD00.c)
 *     sub_1803FD7B0 @ 0x1803FD7B0 (sub_1803FD7B0.c)
 *     sub_1803FD820 @ 0x1803FD820 (sub_1803FD820.c)
 * Callees:
 *     sub_18006B300 @ 0x18006B300 (sub_18006B300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800656E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, char *); // rbp
  _DWORD *v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h]
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 120LL);
  if ( (char *)v5 == (char *)sub_18006B300 )
    v6 = (_DWORD *)sub_18006B300(a1, &v9);
  else
    v6 = (_DWORD *)v5(a1, &v9);
  LODWORD(v8) = *v6 + *(_QWORD *)a3;
  HIDWORD(v8) = v6[1] + HIDWORD(*(_QWORD *)a3);
  *(_QWORD *)a2 = v8;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a3 + 16);
  return a2;
}
