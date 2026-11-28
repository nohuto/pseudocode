/*
 * XREFs of sub_18057BAD8 @ 0x18057BAD8
 * Callers:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057BAD8(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    if ( (**a1)(a1, dword_1806A9FB8, &v6) < 0 )
    {
      if ( (**a1)(a1, &unk_180621740, &v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2);
        if ( v4 >= 1 )
          v4 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
