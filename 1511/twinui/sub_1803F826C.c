/*
 * XREFs of sub_1803F826C @ 0x1803F826C
 * Callers:
 *     sub_1803F84C0 @ 0x1803F84C0 (sub_1803F84C0.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_18034D7E8 @ 0x18034D7E8 (sub_18034D7E8.c)
 *     sub_1803FD8A8 @ 0x1803FD8A8 (sub_1803FD8A8.c)
 *     sub_180547F14 @ 0x180547F14 (sub_180547F14.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 */

__int64 __fastcall sub_1803F826C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  HWND hWnd; // rdi
  LANGID ThreadUILanguage; // ax
  int v13; // eax
  unsigned int v14; // esi
  unsigned __int64 v15; // rdx
  unsigned __int64 i; // rbx
  HGDIOBJ *v17; // rcx
  int hData[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  HMENU hMenu; // [rsp+90h] [rbp+30h] BYREF
  __int64 x; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[70] + 40LL))(a1[70], a1[69]) )
  {
    v4 = a1[70];
    hMenu = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, HMENU *))(*(_QWORD *)v4 + 48LL))(v4, a1[69], &hMenu);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 307, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", v5);
      sub_18034D7E8(&hMenu);
      return v6;
    }
    sub_180547F14(hMenu);
    sub_1803FD8A8(a2, &x, a1);
    v8 = *a1;
    v9 = x;
    v25 = x;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 328))(a1);
    *(_QWORD *)hData = 0LL;
    hWnd = (HWND)v10;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    sub_180565D34((int)hMenu, v10, (int)&v25, 8, hData);
    ThreadUILanguage = GetThreadUILanguage();
    v13 = sub_18005CB94(ThreadUILanguage);
    v14 = TrackPopupMenu(hMenu, (v13 != 0 ? 0x8008 : 0) | 0x102, v9, SHIDWORD(x), 0, hWnd, 0LL);
    sub_1805664F8(hMenu, hWnd);
    if ( v14 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1[70] + 88LL))(a1[70], a1[69], v14);
    v15 = v19;
    for ( i = 0LL; i < v15; ++i )
    {
      v17 = *(HGDIOBJ **)(*(_QWORD *)hData + 8 * i);
      if ( v17 )
      {
        sub_18030C070(v17);
        v15 = v19;
      }
    }
    sub_1801E312C((__int64)hData);
    sub_1801E312C((__int64)hData);
    sub_18034D7E8(&hMenu);
  }
  return 0LL;
}
