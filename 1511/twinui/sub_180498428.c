/*
 * XREFs of sub_180498428 @ 0x180498428
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 *     sub_18049729C @ 0x18049729C (sub_18049729C.c)
 *     sub_18049868C @ 0x18049868C (sub_18049868C.c)
 *     sub_1804992C0 @ 0x1804992C0 (sub_1804992C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180498428(_BYTE *a1)
{
  int v2; // eax
  char v3; // bl
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  _QWORD v8[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  bool v11; // [rsp+88h] [rbp+28h] BYREF

  v2 = dword_180762A00;
  v3 = 0;
  if ( (dword_180762A00 & 1) == 0 )
  {
    dword_180762A00 |= 1u;
    _InterlockedExchange(&dword_180762A04, 0);
    v2 |= 1u;
  }
  if ( (v2 & 2) == 0 )
  {
    dword_180762A00 = v2 | 2;
    _InterlockedExchange(&dword_180762A08, 0);
  }
  _m_prefetchw(&dword_180762A08);
  if ( _InterlockedOr(&dword_180762A08, 0) )
  {
    _m_prefetchw(&dword_180762A04);
    *a1 = _InterlockedOr(&dword_180762A04, 0) != 0;
  }
  else
  {
    *a1 = 0;
    v4 = sub_18049729C(&v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 317, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
      return v5;
    }
    if ( !v11 )
    {
      memset(v9, 0, 24);
      v7 = sub_1802494BC(
             (__int64)v9,
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"Hardware\\Description\\System\\BIOS",
             (__int64)L"SystemProductName");
      v5 = v7;
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024894 )
      {
        sub_1800E45D0((int)retaddr, 324, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
LABEL_16:
        sub_1800C57DC((__int64)v9);
        return v5;
      }
      memset(v8, 0, sizeof(v8));
      v5 = sub_1802494BC(
             (__int64)v8,
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"Hardware\\Description\\System\\BIOS",
             (__int64)L"SystemSKU");
      if ( ((v5 + 0x80000000) & 0x80000000) == 0 && v5 != -2147024894 )
      {
        sub_1800E45D0((int)retaddr, 330, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
        sub_1800C57DC((__int64)v8);
        goto LABEL_16;
      }
      if ( ((unsigned __int8)sub_1804992C0(v9[0]) || (unsigned __int8)sub_1804992C0(v8[0]))
        && !(unsigned __int8)sub_18049868C(v8) )
      {
        v3 = 1;
      }
      *a1 = v3;
      sub_1800C57DC((__int64)v8);
      sub_1800C57DC((__int64)v9);
    }
    _InterlockedExchange(&dword_180762A04, (unsigned __int8)*a1);
    _InterlockedExchange(&dword_180762A08, 1);
  }
  return 0LL;
}
