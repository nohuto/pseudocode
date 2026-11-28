/*
 * XREFs of sub_1801E51FC @ 0x1801E51FC
 * Callers:
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E51FC(unsigned int a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD, __int64); // rbx

  v2 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64))qword_18075E2E0;
  if ( qword_18075E2E0 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2E0, "ImageList_Create");
    v2 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64))qword_18075E2E0;
  }
  if ( v2 )
    return v2(a1, a2, 33LL);
  else
    return 0LL;
}
