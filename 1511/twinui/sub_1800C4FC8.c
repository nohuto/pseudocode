/*
 * XREFs of sub_1800C4FC8 @ 0x1800C4FC8
 * Callers:
 *     sub_1800C5340 @ 0x1800C5340 (sub_1800C5340.c)
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C60FC @ 0x1800C60FC (sub_1800C60FC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EB9B0 @ 0x1800EB9B0 (sub_1800EB9B0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180113BD4 @ 0x180113BD4 (sub_180113BD4.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_1801437B8 @ 0x1801437B8 (sub_1801437B8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022E170 @ 0x18022E170 (sub_18022E170.c)
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C4FC8(__int64 a1)
{
  HSTRING v2; // rbx
  _DWORD *v3; // r14
  int v4; // r12d
  int v5; // eax
  unsigned int v6; // esi
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  PCWSTR v9; // rsi
  __int64 *v10; // r15
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rsi
  void (__fastcall *v14)(__int64, _DWORD *); // r15
  int v15; // eax
  __int64 v16; // r14
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // [rsp+38h] [rbp-69h] BYREF
  HSTRING string; // [rsp+40h] [rbp-61h]
  HSTRING v24; // [rsp+48h] [rbp-59h]
  _QWORD v25[2]; // [rsp+50h] [rbp-51h] BYREF
  char v26; // [rsp+60h] [rbp-41h]
  __int128 v27; // [rsp+68h] [rbp-39h] BYREF
  __int64 v28; // [rsp+78h] [rbp-29h]
  char v29[32]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+7h]
  int v31; // [rsp+B0h] [rbp+Fh]
  int v32; // [rsp+B4h] [rbp+13h]
  __int64 v33; // [rsp+B8h] [rbp+17h]
  int v34; // [rsp+C0h] [rbp+1Fh]
  int v35; // [rsp+C4h] [rbp+23h]
  unsigned __int64 retaddr; // [rsp+100h] [rbp+5Fh]

  v28 = -2LL;
  v22 = 0;
  v2 = 0LL;
  v24 = 0LL;
  string = 0LL;
  v3 = (_DWORD *)(a1 + 76);
  v4 = *(_DWORD *)(a1 + 76);
  *(_QWORD *)&v27 = a1;
  *((_QWORD *)&v27 + 1) = &v22;
  sub_18004AF84((__int64)v25, &v27);
  v5 = sub_180113BD4((KNOWNFOLDERID *)&rfid, L"Microsoft\\GameDVR", 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 390LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v5);
    goto LABEL_11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v8 = sub_180113BD4((KNOWNFOLDERID *)&rfid, L"Microsoft\\GameDVR\\KnownGameList.bin", 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 397LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v8);
    v2 = v24;
    goto LABEL_11;
  }
  v2 = v24;
  v9 = WindowsGetStringRawBuffer(v24, 0LL);
  v10 = (__int64 *)(a1 + 24);
  sub_1800CE624(a1 + 24);
  v11 = sub_1800C60FC(a1 + 24, v9);
  v12 = (unsigned int)v11;
  v22 = v11;
  if ( (unsigned int)(v11 + 2147024894) > 1 )
  {
    if ( v11 >= 0 )
    {
LABEL_5:
      v13 = *v10;
      v14 = *(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)*v10 + 80LL);
      if ( (char *)v14 == (char *)sub_1800EB9B0 )
        sub_1800EB9B0(v13, v3);
      else
        v14(v13, v3);
      if ( v4 != *v3 )
      {
        v20 = sub_18022EE10(a1);
        if ( v20 < 0 )
          sub_180145174(
            retaddr,
            414LL,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (unsigned int)v20);
        v21 = sub_18022E170(a1);
        if ( v21 < 0 )
          sub_180145174(
            retaddr,
            416LL,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (unsigned int)v21);
      }
      v15 = sub_18013FA7C(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLRevision",
              (unsigned int)*v3);
      v12 = retaddr;
      if ( v15 < 0 )
        sub_180145174(retaddr, 420LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v15);
      goto LABEL_10;
    }
    sub_180145174(retaddr, 403LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v11);
    v12 = v22;
  }
  if ( (v12 & 0x80000000) == 0LL )
    goto LABEL_5;
LABEL_10:
  v6 = 0;
LABEL_11:
  if ( v26 )
  {
    v26 = 0;
    v16 = v25[0] + 76LL;
    v17 = *(_DWORD **)(sub_1801437B8(v12) + 8);
    if ( *v17 > 5u )
    {
      if ( (unsigned __int8)sub_18010E4F4(v17, 0x400000000000LL) )
      {
        v30 = v16;
        v31 = 4;
        v32 = 0;
        v33 = v25[1];
        v34 = 4;
        v35 = 0;
        sub_1800AEDB0(v18, byte_180641EFD, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v29);
      }
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( v2 )
    WindowsDeleteString(v2);
  return v6;
}
