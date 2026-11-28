/*
 * XREFs of sub_1801E52D0 @ 0x1801E52D0
 * Callers:
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E52D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rbx

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_18075E2D0;
  if ( qword_18075E2D0 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2D0, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_18075E2D0;
  }
  if ( v3 )
    return v3(a1, 0xFFFFFFFFLL, a3);
  else
    return 0xFFFFFFFFLL;
}
