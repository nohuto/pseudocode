/*
 * XREFs of sub_18055EEC8 @ 0x18055EEC8
 * Callers:
 *     sub_18054FEB4 @ 0x18054FEB4 (sub_18054FEB4.c)
 *     sub_1805501C8 @ 0x1805501C8 (sub_1805501C8.c)
 *     sub_180550364 @ 0x180550364 (sub_180550364.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055EF88 @ 0x18055EF88 (sub_18055EF88.c)
 *     sub_18055F084 @ 0x18055F084 (sub_18055F084.c)
 */

__int64 __fastcall sub_18055EEC8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v5 = sub_18055F084(a1, &v7);
  if ( v5 >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2);
    v5 = sub_18055EF88(0LL, 4096LL, a3);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)*a3 + 72LL))(
        *a3,
        L"File System Bind Data",
        v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
