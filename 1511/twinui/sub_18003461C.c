/*
 * XREFs of sub_18003461C @ 0x18003461C
 * Callers:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_18043C214 @ 0x18043C214 (sub_18043C214.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180167710 @ 0x180167710 (sub_180167710.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18003461C(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rsi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 (__fastcall ***v17)(_QWORD, const IID *, _QWORD *); // rsi
  __int64 v18; // rsi
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v21[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v24[1] = -2LL;
  v23 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    JUMPOUT(0x1801BCF97LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &unk_1805EF240, &v23);
  v9 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    sub_1800E45D0(retaddr, 73LL, "shell\\inc\\propertysethelpers.h", (unsigned int)ActivationFactory);
    goto LABEL_19;
  }
  v22 = 0LL;
  v10 = sub_180167710(v23, a4, &v22);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v24[0] = 0LL;
    v11 = (**v22)(v22, &stru_1805EF210, v24);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(retaddr, 77LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v11);
LABEL_15:
      v16 = v24[0];
      if ( v24[0] )
      {
        v24[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_17;
    }
    v12 = v24[0];
    v20 = 0LL;
    if ( *a1 )
    {
      v13 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1805EF220, &v20);
      v9 = v13;
      if ( v13 < 0 )
        sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v13);
      else
        v9 = 0;
      if ( v9 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(v20, a2, v12, v21);
        v9 = v14;
        if ( v14 >= 0 )
        {
          v15 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v9 = 0;
          goto LABEL_13;
        }
        sub_1800E45D0(retaddr, 65LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v14);
      }
    }
    else
    {
      v9 = -2147467261;
    }
    sub_180008184(&v20);
LABEL_13:
    if ( v9 >= 0 )
      v9 = 0;
    goto LABEL_15;
  }
  sub_1800E45D0(retaddr, 75LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v10);
LABEL_17:
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v17)[2])(v17);
  }
LABEL_19:
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v9;
}
