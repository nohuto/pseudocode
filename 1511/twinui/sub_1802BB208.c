/*
 * XREFs of sub_1802BB208 @ 0x1802BB208
 * Callers:
 *     sub_1800D7AB0 @ 0x1800D7AB0 (sub_1800D7AB0.c)
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1802BB208(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  int v7; // eax
  HWND v8; // rax
  __int64 v9; // [rsp+20h] [rbp-30h]
  __int128 v10; // [rsp+28h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v4 = a2;
  v9 = a2;
  if ( *(_QWORD *)(a1 + 208) )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 104LL))(v6, &v10);
    if ( v7 >= 0 )
    {
      v8 = (HWND)sub_1800C00A0(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176));
      if ( v8 )
      {
        Rect = 0LL;
        if ( GetWindowRect(v8, &Rect) )
        {
          LODWORD(v9) = Rect.left + DWORD2(v10) - Rect.right - v10 + v9;
          v4 = v9;
        }
      }
    }
    else
    {
      sub_180145174((int)retaddr, 719, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 88LL))(
      *(_QWORD *)(a1 + 128),
      *(_QWORD *)(a1 + 208),
      v4,
      a3);
  }
}
