/*
 * XREFs of sub_180040F30 @ 0x180040F30
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016914 @ 0x180016914 (sub_180016914.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180016D28 @ 0x180016D28 (sub_180016D28.c)
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 *     sub_1800179D0 @ 0x1800179D0 (sub_1800179D0.c)
 *     sub_1803ED5F0 @ 0x1803ED5F0 (sub_1803ED5F0.c)
 *     sub_1803EE5F0 @ 0x1803EE5F0 (sub_1803EE5F0.c)
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_180040FB8 @ 0x180040FB8 (sub_180040FB8.c)
 *     sub_180041024 @ 0x180041024 (sub_180041024.c)
 *     sub_1800410B8 @ 0x1800410B8 (sub_1800410B8.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180040F30(__int64 a1)
{
  char v2; // di
  __int64 v3; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (unsigned __int8)sub_180041024(a1) )
  {
    v3 = sub_1800C00A0(a1);
    if ( (unsigned __int8)sub_180040FB8(v3) )
    {
      if ( !(unsigned __int8)sub_1800410B8(a1)
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 192LL))(a1, &v5) >= 0 )
      {
        return v5 != 0;
      }
    }
  }
  return v2;
}
