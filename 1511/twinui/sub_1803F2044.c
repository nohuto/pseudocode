/*
 * XREFs of sub_1803F2044 @ 0x1803F2044
 * Callers:
 *     sub_1803FD8A8 @ 0x1803FD8A8 (sub_1803FD8A8.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F2044(__int64 a1, __int64 a2)
{
  HWND v4; // rbp
  __int128 v5; // xmm6
  volatile signed __int32 **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v11[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-48h] BYREF

  v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 328LL))(a2);
  if ( v4 )
  {
    v5 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, v14);
    v6 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL))(
                                       a2,
                                       v11);
    v12 = v5;
    sub_18011EDD0((__int128 *)Points, *v6, 0LL, &v12);
    sub_1800905C0(v11, v7, v8, v9);
    MapWindowPoints(v4, 0LL, Points, 2u);
    *(_OWORD *)a1 = *(_OWORD *)&Points[0].x;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return a1;
}
