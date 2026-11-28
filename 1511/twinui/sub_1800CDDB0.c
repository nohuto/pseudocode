/*
 * XREFs of sub_1800CDDB0 @ 0x1800CDDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800CE650 @ 0x1800CE650 (sub_1800CE650.c)
 *     sub_1800CEBAC @ 0x1800CEBAC (sub_1800CEBAC.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CDDB0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF

  if ( (int)sub_180128CF0(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              (unsigned int)L"ComponentEnabled",
              a4,
              (__int64)&v13) < 0
    || v13 )
  {
    v5 = (_QWORD *)(a1 + 56);
    sub_1800CED30(a1 + 56);
    v7 = sub_1800CEBAC(*(_QWORD *)(a1 + 72), v6, a1 + 56);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 60LL;
    }
    else
    {
      if ( (int)sub_180113F18(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  L"SwipeThresholdDelta",
                  &v14) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 48LL))(*v5, v14);
      sub_1800CE29C(a1 + 64);
      v7 = sub_1800CE650(*v5, v9, a1 + 64);
      v8 = v7;
      if ( v7 >= 0 )
        return v8;
      v11 = 69LL;
    }
    sub_1800E45D0(
      retaddr,
      v11,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (unsigned int)v7);
    return v8;
  }
  return 0LL;
}
