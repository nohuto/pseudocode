/*
 * XREFs of sub_1801FD8D0 @ 0x1801FD8D0
 * Callers:
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1801FCD34 @ 0x1801FCD34 (sub_1801FCD34.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 *     sub_18041566C @ 0x18041566C (sub_18041566C.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FD8D0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v5 = (**a1)(a1, &unk_1806A9D78, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a1,
             2LL,
             &v9);
      if ( v5 >= 0 )
      {
        if ( v9 == 1 )
        {
          v6 = v8;
          v5 = 0;
          v8 = 0LL;
          *a3 = v6;
        }
        else
        {
          v5 = -2147467262;
        }
      }
    }
    sub_180008184(&v8);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v5;
}
