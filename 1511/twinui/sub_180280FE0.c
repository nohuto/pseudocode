/*
 * XREFs of sub_180280FE0 @ 0x180280FE0
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 */

__int64 __fastcall sub_180280FE0(__int64 a1, tagPOINT a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  HWND v5; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+30h] BYREF
  tagPOINT v9; // [rsp+68h] [rbp+38h]
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v9 = a2;
  v11 = 0LL;
  if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v11) >= 0 )
  {
    v10 = 0LL;
    if ( a1 )
      v3 = a1 + 16;
    else
      v3 = 0LL;
    v4 = v11;
    sub_180008184(&v10);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v3, &v10) >= 0 )
    {
      v5 = *(HWND *)(a1 + 136);
      Point = v9;
      ClientToScreen(v5, &Point);
      v8 = 0;
      if ( (*(int (__fastcall **)(__int64, tagPOINT, int *))(*(_QWORD *)v10 + 32LL))(v10, Point, &v8) >= 0
        && (v8 & 1) != 0
        && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, a1 + 16) >= 0 )
      {
        sub_1801DE9AC(a1, 1);
      }
    }
    sub_180008184(&v10);
  }
  return sub_180008184(&v11);
}
