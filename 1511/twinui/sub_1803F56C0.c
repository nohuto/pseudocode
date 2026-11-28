/*
 * XREFs of sub_1803F56C0 @ 0x1803F56C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803F56C0(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v3 = sub_1800C58B0((__int64)&v7, (__int64)L"NewVirtualDesktopButton", 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    v4 = 0;
    *a2 = v5;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 126, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp", v3);
  }
  sub_1800C57DC((__int64)&v7);
  return v4;
}
