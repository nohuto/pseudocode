/*
 * XREFs of sub_1802A8100 @ 0x1802A8100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A8100(__int64 a1, HWND a2, __int64 a3, _QWORD *a4)
{
  int v6; // r9d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  volatile signed __int32 *v11[2]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = (volatile signed __int32 *)-2LL;
  *a4 = 0LL;
  if ( !GetWindowRect(a2, &Rect) )
    return sub_180047FCC((int)retaddr, 550, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v6);
  v11[0] = 0LL;
  v8 = sub_180049C90((__int64 *)v11, (__int128 *)&Rect.left);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v11[0])(v11[0], a3, a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 554;
  }
  else
  {
    v10 = 553;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v8);
LABEL_9:
  sub_1801368F0(v11);
  return v9;
}
