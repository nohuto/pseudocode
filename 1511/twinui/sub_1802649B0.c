/*
 * XREFs of sub_1802649B0 @ 0x1802649B0
 * Callers:
 *     sub_180261254 @ 0x180261254 (sub_180261254.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 *     sub_180265114 @ 0x180265114 (sub_180265114.c)
 *     sub_1802654C8 @ 0x1802654C8 (sub_1802654C8.c)
 */

__int64 __fastcall sub_1802649B0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  WCHAR *v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v7 = sub_1802654C8();
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    sub_180008184(&v9);
    v7 = (**a2)(a2, &stru_18061F3D8, &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_180265114(a1, v9, a4);
      if ( v7 >= 0 )
      {
        if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 48)) )
        {
          memset(v10, 0, 24);
          v7 = sub_180263B90(v10, (HMODULE)&_ImageBase, 11313LL);
          if ( v7 >= 0 )
            v7 = sub_18026138C(a1 + 48, (__int64 *)v10);
          sub_180049F70((__int64)v10);
        }
      }
    }
    sub_180008184(&v9);
  }
  return (unsigned int)v7;
}
