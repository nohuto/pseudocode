/*
 * XREFs of sub_180034474 @ 0x180034474
 * Callers:
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_1800B0454 @ 0x1800B0454 (sub_1800B0454.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1803E0270 @ 0x1803E0270 (sub_1803E0270.c)
 *     sub_18043C214 @ 0x18043C214 (sub_18043C214.c)
 * Callees:
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180160B0C @ 0x180160B0C (sub_180160B0C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180034474(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v18[1] = -2LL;
  v16 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    JUMPOUT(0x1801BCECALL);
  }
  ActivationFactory = RoGetActivationFactory(string, &unk_1805EF240, &v16);
  v9 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    sub_1800E45D0(retaddr, 73LL, "shell\\inc\\propertysethelpers.h", (unsigned int)ActivationFactory);
  }
  else
  {
    v18[0] = 0LL;
    v10 = sub_180160B0C(v16, a4, v18);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(retaddr, 75LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v10);
    }
    else
    {
      v17 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v18[0])(v18[0], &stru_1805EF210, &v17);
      v9 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(retaddr, 77LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v11);
      }
      else
      {
        v9 = sub_180034AF8(a1, a2, v17);
        if ( v9 >= 0 )
          v9 = 0;
      }
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v18[0];
    if ( v18[0] )
    {
      v18[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v9;
}
