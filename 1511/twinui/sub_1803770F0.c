/*
 * XREFs of sub_1803770F0 @ 0x1803770F0
 * Callers:
 *     sub_1803ABE3C @ 0x1803ABE3C (sub_1803ABE3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803770F0(__int64 a1)
{
  bool v2; // di
  char v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 80LL))(a1, &v4) >= 0 )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 160LL))(a1, &v5) >= 0 && !v5 )
      v2 = (v4 & 0x78) != 0;
    sub_180008184(&v5);
  }
  return v2;
}
