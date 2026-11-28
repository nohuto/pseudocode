/*
 * XREFs of sub_18059AEDC @ 0x18059AEDC
 * Callers:
 *     sub_18059A960 @ 0x18059A960 (sub_18059A960.c)
 *     sub_18059AC00 @ 0x18059AC00 (sub_18059AC00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A8F0 @ 0x18059A8F0 (sub_18059A8F0.c)
 */

__int64 __fastcall sub_18059AEDC(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r12
  int v10; // ebp
  __int64 v11; // rsi
  __int64 v12; // rbx

  v6 = a6;
  *a6 = 0LL;
  v10 = sub_18059A8F0(a1 + 24, a2, &a6);
  if ( v10 >= 0 )
  {
    v10 = -2147319765;
    if ( a3 == -1 )
      v11 = (unsigned int)((_DWORD)a6 - 1);
    else
      v11 = (unsigned int)((_DWORD)a6 + 1);
    while ( (unsigned int)v11 <= *(_DWORD *)(a1 + 104) - 1 )
    {
      a6 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * v11);
      v12 = (__int64)a6;
      sub_180007414(&a6);
      if ( ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) & a4) != 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a5, v6);
        sub_1800CA7D0((__int64 *)&a6);
        return (unsigned int)v10;
      }
      if ( a3 == -1 )
        v11 = (unsigned int)(v11 - 1);
      else
        v11 = (unsigned int)(v11 + 1);
      sub_1800CA7D0((__int64 *)&a6);
    }
  }
  return (unsigned int)v10;
}
