/*
 * XREFs of sub_18054B4E8 @ 0x18054B4E8
 * Callers:
 *     sub_180550048 @ 0x180550048 (sub_180550048.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B4E8(
        __int64 (__fastcall ***a1)(_QWORD, IID *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPITEMIDLIST *a4)
{
  int v6; // ebp
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v6 = (**a1)(a1, &stru_1806AAD30, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(
           v8,
           0LL,
           &v9,
           a4);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v9)(v9, &unk_18061FDD8, a3);
      if ( v6 < 0 && a4 )
      {
        ILFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
