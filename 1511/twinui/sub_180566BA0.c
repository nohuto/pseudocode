/*
 * XREFs of sub_180566BA0 @ 0x180566BA0
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_18055F4F0 @ 0x18055F4F0 (sub_18055F4F0.c)
 *     sub_180567AA0 @ 0x180567AA0 (sub_180567AA0.c)
 *     sub_180568994 @ 0x180568994 (sub_180568994.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180566BA0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  int v7; // ebp
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF

  v7 = (**a1)(a1, &unk_180621D68, &v9);
  if ( v7 < 0 )
  {
    if ( a2 )
    {
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_DWORD *)(a2 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *a4 = 0LL;
      a4[1] = 0LL;
      a4[2] = 0LL;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _QWORD *))(*(_QWORD *)v9 + 128LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
