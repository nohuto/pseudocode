/*
 * XREFs of sub_1800047A0 @ 0x1800047A0
 * Callers:
 *     sub_180004730 @ 0x180004730 (sub_180004730.c)
 * Callees:
 *     sub_180004A1C @ 0x180004A1C (sub_180004A1C.c)
 *     sub_180004A48 @ 0x180004A48 (sub_180004A48.c)
 *     sub_180028284 @ 0x180028284 (sub_180028284.c)
 *     sub_1800C826C @ 0x1800C826C (sub_1800C826C.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180111238 @ 0x180111238 (sub_180111238.c)
 *     sub_180111498 @ 0x180111498 (sub_180111498.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_18011194C @ 0x18011194C (sub_18011194C.c)
 *     sub_180143C7C @ 0x180143C7C (sub_180143C7C.c)
 *     sub_1801459D0 @ 0x1801459D0 (sub_1801459D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800047A0(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // ecx
  unsigned int v9; // r8d
  _DWORD *v10; // rdx
  _DWORD *v11; // rbx
  __int64 v12; // rax
  int v13; // ecx
  _QWORD v15[40]; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v2 = sub_1800C8560();
  sub_18010D3A4(v15, *(_QWORD *)(v2 + 8), "SetMode");
  v3 = *a1;
  v4 = a1[1];
  v15[0] = off_1805ED010;
  sub_180004A48(v15, v4, v3);
  sub_1801459D0(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v5 = sub_18011194C(*((_QWORD *)a1 + 2), *a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      539LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v5);
  }
  else
  {
    sub_180028284(*((_QWORD *)a1 + 1), *a1);
    sub_1801114DC(*((_QWORD *)a1 + 2), *a1, a1[1]);
    sub_180111238(v7, *a1);
    sub_180111498(*((_QWORD *)a1 + 2), *a1);
    sub_18010D850(v15, 0LL);
    v8 = *a1;
    v9 = a1[1];
    v10 = (_DWORD *)(*((_QWORD *)a1 + 2) + 548LL);
    v10[2] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 560LL);
    v10[4] = v9;
    v10[3] = v8 == 1;
    sub_180143C7C(*((_QWORD *)a1 + 2) + 548LL);
    v11 = (_DWORD *)(*((_QWORD *)a1 + 2) + 548LL);
    v12 = sub_1800C8560();
    if ( (unsigned __int8)sub_1800C8618(v12) )
    {
      sub_1800C8560();
      sub_1800C826C(v13, *v11, v11[1], v11[2], v11[3], v11[4]);
    }
    v6 = 0;
  }
  sub_180004A1C(v15);
  return v6;
}
