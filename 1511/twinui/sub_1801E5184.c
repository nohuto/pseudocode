/*
 * XREFs of sub_1801E5184 @ 0x1801E5184
 * Callers:
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E5184(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, const IID *, __int64); // rbx

  v3 = (__int64 (__fastcall *)(__int64, const IID *, __int64))qword_18075E2C8;
  if ( qword_18075E2C8 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2C8, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(__int64, const IID *, __int64))qword_18075E2C8;
  }
  if ( v3 )
    return v3(a1, &stru_1806D65D0, a3);
  else
    return 2147500037LL;
}
