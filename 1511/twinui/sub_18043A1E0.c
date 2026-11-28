/*
 * XREFs of sub_18043A1E0 @ 0x18043A1E0
 * Callers:
 *     sub_180439310 @ 0x180439310 (sub_180439310.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180053E24 @ 0x180053E24 (sub_180053E24.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804393B4 @ 0x1804393B4 (sub_1804393B4.c)
 *     sub_18043A438 @ 0x18043A438 (sub_18043A438.c)
 *     sub_18043A90C @ 0x18043A90C (sub_18043A90C.c)
 *     sub_18043AF40 @ 0x18043AF40 (sub_18043AF40.c)
 *     sub_18043CBD0 @ 0x18043CBD0 (sub_18043CBD0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043A1E0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbp
  HSTRING v4; // rbx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64); // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int64 *v11[2]; // [rsp+28h] [rbp-50h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v11[1] = (volatile signed __int64 *)-2LL;
  v3 = a2[1];
  v10 = 0LL;
  v4 = *sub_1804393B4(&v12, L"Windows.ApplicationModel.Core.CoreApplication");
  sub_180008184((__int64 *)&v10);
  ActivationFactory = RoGetActivationFactory(v4, &unk_18061F220, &v10);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    sub_18010C694((volatile signed __int64 **)(v3 + 200));
    ActivationFactory = (**v10)(v10, &stru_1805EED80, v3 + 200);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = sub_18043A90C(v3);
      v6 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v11[0] = 0LL;
        v7 = sub_180053E24(*a2, (__int64)v11);
        v6 = v7;
        if ( v7 >= 0 )
        {
          v8 = sub_18043A438(v3, v11[0]);
          v6 = v8;
          if ( v8 )
          {
            *(_DWORD *)(v3 + 176) = v8;
            sub_18043CBD0(v3 + 40);
LABEL_13:
            sub_18010C694(v11);
            goto LABEL_14;
          }
          if ( !*(_BYTE *)(v3 + 168) )
          {
            v7 = sub_18043AF40(v3);
            v6 = v7;
            if ( v7 < 0 )
              goto LABEL_10;
            *(_BYTE *)(v3 + 168) = 1;
          }
          v6 = 0;
          goto LABEL_13;
        }
LABEL_10:
        sub_1800E45D0(
          (int)retaddr,
          470,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v7);
        goto LABEL_13;
      }
    }
  }
  sub_1800E45D0(
    (int)retaddr,
    470,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    ActivationFactory);
LABEL_14:
  sub_180008184((__int64 *)&v10);
  return v6;
}
