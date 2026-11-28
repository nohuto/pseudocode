/*
 * XREFs of sub_180599F18 @ 0x180599F18
 * Callers:
 *     sub_180508E00 @ 0x180508E00 (sub_180508E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180599F18(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), 4LL);
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    return (unsigned int)-2147319767;
  }
  else
  {
    v5 = 0;
    if ( v4 == 2 )
    {
      v9 = 0LL;
      v6 = *(_QWORD *)(a1 + 32);
      sub_1800CA7D0(&v9);
      if ( (*(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64, void *, __int64 *))(*(_QWORD *)v6 + 104LL))(
             v6,
             a2,
             0xFFFFFFFFLL,
             4LL,
             &unk_18060B958,
             &v9) >= 0
        || (v7 = *(_QWORD *)(a1 + 32),
            sub_1800CA7D0(&v9),
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 104LL))(v7, a2, 1LL),
            v5 >= 0) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 272LL))(*(_QWORD *)(a1 + 32), v9);
        if ( v5 >= 0 )
        {
          v10 = 0LL;
          sub_180008184(&v10);
          v5 = (**a2)(a2, &unk_1805FCF40, &v10);
          if ( v5 >= 0 )
          {
            v11[0] = 0LL;
            v11[1] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 96LL))(v10, 0LL, v11);
          }
          sub_180008184(&v10);
        }
      }
      sub_1800CA7D0(&v9);
    }
  }
  return (unsigned int)v5;
}
