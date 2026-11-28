/*
 * XREFs of sub_1801E87D0 @ 0x1801E87D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7DD4 @ 0x1801E7DD4 (sub_1801E7DD4.c)
 *     sub_1801E7FC4 @ 0x1801E7FC4 (sub_1801E7FC4.c)
 *     sub_1801E8910 @ 0x1801E8910 (sub_1801E8910.c)
 *     sub_1801E893C @ 0x1801E893C (sub_1801E893C.c)
 */

__int64 __fastcall sub_1801E87D0(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v10 = a2;
    sub_180007414(&v10);
    v10 = a1 - 16;
    sub_1801E8910(&v10);
    v8 = v5;
    sub_1801E8910(&v8);
    v9 = a2;
    sub_180007414(&v9);
    v4 = sub_1801E7DD4(v6, &v8);
    sub_1801E7FC4((__int64)&v8);
    sub_1801E893C(&v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
