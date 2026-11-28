/*
 * XREFs of sub_180098230 @ 0x180098230
 * Callers:
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_180170040 @ 0x180170040 (sub_180170040.c)
 * Callees:
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098230(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  __int64 v5; // r14

  v2 = _InterlockedDecrement(a1 + 9);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 72LL);
    if ( v4 == sub_18009F1D0 )
    {
      sub_180118120(a1 + 10);
      *((_DWORD *)a1 + 9) = -1073741823;
      v5 = *((_QWORD *)a1 + 2);
      if ( v5 )
      {
        *((_QWORD *)a1 + 2) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      operator delete((void *)a1);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v4)(a1, 1LL);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
