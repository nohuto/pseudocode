/*
 * XREFs of sub_18059C6F8 @ 0x18059C6F8
 * Callers:
 *     sub_18059BD28 @ 0x18059BD28 (sub_18059BD28.c)
 *     sub_18059BE5C @ 0x18059BE5C (sub_18059BE5C.c)
 *     sub_18059C4A8 @ 0x18059C4A8 (sub_18059C4A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206C30 @ 0x180206C30 (sub_180206C30.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059C6F8(_QWORD *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rsi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int128 *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v11[1] = -2LL;
  v10 = 0LL;
  v2 = *sub_180206C30(&string, L"Windows.System.Launcher");
  sub_180008184((__int64 *)&v10);
  ActivationFactory = RoGetActivationFactory(v2, &xmmword_18061D4D0, &v10);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v9 = 0LL;
    sub_180008184(&v9);
    v5 = (**v10)(v10, &xmmword_18061FF30, &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v11[0] = 0LL;
      v6 = v9;
      sub_180008184(v11);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, *a1, v11);
      v4 = v7;
      if ( v7 >= 0 )
        v4 = 0;
      else
        sub_1800E45D0((int)retaddr, 122, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
      sub_180008184(v11);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 119, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    }
    sub_180008184(&v9);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 116, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", ActivationFactory);
  }
  sub_180008184((__int64 *)&v10);
  return v4;
}
