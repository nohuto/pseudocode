/*
 * XREFs of sub_180549AC0 @ 0x180549AC0
 * Callers:
 *     sub_1802B1FA0 @ 0x1802B1FA0 (sub_1802B1FA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180549AC0(__int64 (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (**a1)(a1, &dword_1805EFB50, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v6 + 32LL))(v6, &stru_18061F928, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
