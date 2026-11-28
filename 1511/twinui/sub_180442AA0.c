/*
 * XREFs of sub_180442AA0 @ 0x180442AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043EBD8 @ 0x18043EBD8 (sub_18043EBD8.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180442AA0(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v4; // rax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-170h] BYREF
  _QWORD v9[40]; // [rsp+40h] [rbp-158h] BYREF

  v8[1] = -2LL;
  sub_18043EBD8(v9, (char)a2);
  *a2 = 0LL;
  v7 = 0LL;
  v4 = (volatile signed __int32 **)sub_180034DFC(v8, (_QWORD *)(a1 + 32));
  v5 = sub_18043ECE4(v4, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 80LL))(v7, a2);
  sub_18010D850((__int64)v9, v5);
  sub_180008184(&v7);
  v9[0] = off_18068DA88;
  sub_18010D270((__int64)v9);
  sub_18010D448((__int64)v9);
  return (unsigned int)v5;
}
