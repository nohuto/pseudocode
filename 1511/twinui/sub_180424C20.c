/*
 * XREFs of sub_180424C20 @ 0x180424C20
 * Callers:
 *     sub_180168F20 @ 0x180168F20 (sub_180168F20.c)
 *     sub_180168F30 @ 0x180168F30 (sub_180168F30.c)
 *     sub_180168F40 @ 0x180168F40 (sub_180168F40.c)
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_1804237A8 @ 0x1804237A8 (sub_1804237A8.c)
 *     sub_180423B9C @ 0x180423B9C (sub_180423B9C.c)
 *     sub_180424CB0 @ 0x180424CB0 (sub_180424CB0.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180424C20(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 10);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 10, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
