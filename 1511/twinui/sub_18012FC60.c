/*
 * XREFs of sub_18012FC60 @ 0x18012FC60
 * Callers:
 *     sub_18012F6E0 @ 0x18012F6E0 (sub_18012F6E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012FA8C @ 0x18012FA8C (sub_18012FA8C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18012FC60(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v12[1] = -2LL;
  sub_1800CE624((__int64 *)(a1 + 56));
  v5 = sub_18012FA8C(v4, (volatile signed __int32 **)(a1 + 56));
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 296, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    return v6;
  }
  v11 = 0LL;
  v14 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.UI.ViewManagement.ApplicationViewTransferContext", 0x39u, 0x38u);
  v7 = v14;
  sub_180008184(&v11);
  ActivationFactory = RoGetActivationFactory(v7, &unk_180613878, &v11);
  v6 = ActivationFactory;
  v14 = 0LL;
  if ( ActivationFactory < 0 )
  {
    v10 = 300;
  }
  else
  {
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a1 + 64);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( *(_QWORD *)(a1 + 48) != a2 )
      {
        v12[0] = a2;
        sub_180007414(v12);
        v12[0] = *(_QWORD *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = a2;
        sub_1800CE624(v12);
      }
      v6 = 0;
      goto LABEL_7;
    }
    v10 = 304;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", ActivationFactory);
LABEL_7:
  sub_180008184(&v11);
  return v6;
}
