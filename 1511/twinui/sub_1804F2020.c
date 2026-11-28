/*
 * XREFs of sub_1804F2020 @ 0x1804F2020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180413B14 @ 0x180413B14 (sub_180413B14.c)
 *     sub_1804EB4F4 @ 0x1804EB4F4 (sub_1804EB4F4.c)
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 *     sub_1804F19A0 @ 0x1804F19A0 (sub_1804F19A0.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_1804F7784 @ 0x1804F7784 (sub_1804F7784.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804F2020(__int64 a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbx
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  HRESULT v8; // eax
  int v9; // edx
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  int v14; // eax
  HSTRING newString; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v5 = sub_180134AB0();
  sub_18010D3A4((__int64)v18, v5[1], (__int64)"WithdrawCreative");
  v18[0] = off_18069B338;
  sub_1804F19A0((__int64)v18, StringRawBuffer);
  if ( !sub_1804EBEB0(0) )
  {
    v6 = -2147467225;
    goto LABEL_17;
  }
  v7 = *(_QWORD *)(a1 + 144);
  if ( !v7 )
  {
    v14 = sub_1804F7784(a2);
    v6 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 205, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v14);
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  newString = 0LL;
  v8 = WindowsDuplicateString(*(HSTRING *)(v7 + 48), &newString);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v17 = a2;
    if ( (unsigned int)sub_180413B14(&newString, &v17) )
    {
      v8 = sub_1804F7784(a2);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 200;
        goto LABEL_20;
      }
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 144);
      v16 = v10;
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 44));
        v10 = v16;
      }
      sub_180519F54(a1 + 144);
      sub_1801352B4((_TP_TIMER **)(a1 + 168), 0LL);
      v11 = sub_1804F75B0(v10);
      v6 = -2147019873;
      v12 = v11;
      if ( v11 == -2147019873 )
        goto LABEL_12;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 196, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v11);
        v6 = v12;
LABEL_12:
        sub_180519F54(&v16);
        goto LABEL_21;
      }
      sub_180519F54(&v16);
    }
    if ( newString )
      WindowsDeleteString(newString);
LABEL_16:
    sub_18010D850((__int64)v18, 0);
    v6 = 0;
    goto LABEL_17;
  }
  v9 = 187;
LABEL_20:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v8);
LABEL_21:
  if ( newString )
    WindowsDeleteString(newString);
LABEL_17:
  sub_1804EB4F4(v18);
  return v6;
}
