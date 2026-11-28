/*
 * XREFs of sub_180506DE0 @ 0x180506DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180506D48 @ 0x180506D48 (sub_180506D48.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 */

__int64 __fastcall sub_180506DE0(__int64 a1, __int64 a2, int a3)
{
  bool v6; // al
  tagPOINT Point; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 == 2 )
    goto LABEL_5;
  if ( a3 > 2 )
  {
    if ( a3 <= 4 )
    {
      GetPhysicalCursorPos(&Point);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, tagPOINT))(*(_QWORD *)a1 + 72LL))(
        a1,
        a2,
        (unsigned int)a3,
        Point);
      return 0LL;
    }
    if ( a3 <= 7 )
    {
LABEL_5:
      v6 = sub_180506D48(a1 - 64, a2);
      sub_180507308((IUnknown *)(a1 - 64), 0LL, v6, 1, 0LL);
    }
  }
  return 0LL;
}
