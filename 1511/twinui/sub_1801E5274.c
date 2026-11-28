/*
 * XREFs of sub_1801E5274 @ 0x1801E5274
 * Callers:
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E5274(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rbx

  v1 = (__int64 (__fastcall *)(__int64))qword_18075E2D8;
  if ( qword_18075E2D8 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2D8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(__int64))qword_18075E2D8;
  }
  if ( v1 )
    return v1(a1);
  else
    return 0LL;
}
