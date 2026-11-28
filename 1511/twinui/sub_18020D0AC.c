/*
 * XREFs of sub_18020D0AC @ 0x18020D0AC
 * Callers:
 *     sub_18020E484 @ 0x18020E484 (sub_18020E484.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020D0AC(_QWORD *a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v9[1] = -2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"lockframework.LockAppBroker", 0x1Cu, 0x1Bu);
  v2 = v11;
  sub_180008184((__int64 *)&v8);
  ActivationFactory = RoGetActivationFactory(v2, &unk_18061FFC0, &v8);
  v4 = ActivationFactory;
  v11 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v9[0] = 0LL;
    sub_180008184(v9);
    v5 = (**v8)(v8, &unk_1806AA608, v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9[0] + 24LL))(v9[0], a1);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 15;
    }
    else
    {
      v6 = 14;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\inc\\lockscreenappinterop.h", v5);
LABEL_9:
    sub_180008184(v9);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 12, (int)"shell\\inc\\lockscreenappinterop.h", ActivationFactory);
LABEL_10:
  sub_180008184((__int64 *)&v8);
  return v4;
}
