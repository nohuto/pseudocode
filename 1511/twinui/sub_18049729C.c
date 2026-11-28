/*
 * XREFs of sub_18049729C @ 0x18049729C
 * Callers:
 *     sub_180498428 @ 0x180498428 (sub_180498428.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18049729C(bool *a1)
{
  int ActivationFactory; // eax
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rsi
  __int64 v9; // rsi
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v13[1] = -2LL;
  *a1 = 0;
  v12 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.System.Profile.AnalyticsInfo", 0x25u, 0x24u);
  ActivationFactory = RoGetActivationFactory(v15, &unk_180624FF0, &v12);
  v3 = ActivationFactory;
  v15 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v13[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 48LL))(v12, v13);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = v13[0];
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string);
      v3 = v6;
      if ( v6 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        *a1 = CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Team", -1, 1) == 2;
        v3 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 271, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 269, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
    }
    v8 = v13[0];
    if ( v13[0] )
    {
      v13[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 267, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", ActivationFactory);
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v3;
}
