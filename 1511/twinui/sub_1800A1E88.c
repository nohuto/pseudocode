/*
 * XREFs of sub_1800A1E88 @ 0x1800A1E88
 * Callers:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A94A0 @ 0x1800A94A0 (sub_1800A94A0.c)
 *     sub_1800ACD00 @ 0x1800ACD00 (sub_1800ACD00.c)
 *     sub_1801098B0 @ 0x1801098B0 (sub_1801098B0.c)
 *     sub_18028D5B0 @ 0x18028D5B0 (sub_18028D5B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_18009FD84 @ 0x18009FD84 (sub_18009FD84.c)
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801199E0 @ 0x1801199E0 (sub_1801199E0.c)
 *     sub_180119A08 @ 0x180119A08 (sub_180119A08.c)
 *     sub_180119C28 @ 0x180119C28 (sub_180119C28.c)
 *     sub_180119DF0 @ 0x180119DF0 (sub_180119DF0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011AE04 @ 0x18011AE04 (sub_18011AE04.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A1E88(__int64 pv)
{
  __int64 v2; // rcx
  int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  void (__fastcall *v8)(__int64); // rdi
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING newString; // [rsp+78h] [rbp-90h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[320]; // [rsp+1C8h] [rbp+C0h] BYREF
  void *retaddr; // [rsp+320h] [rbp+218h]

  v15[1] = -2LL;
  if ( (dword_180760850 & 1) == 0 )
  {
    dword_180760850 |= 1u;
    dword_180760854 = _InterlockedIncrement(&dword_18075A1E4);
  }
  v2 = *(_QWORD *)(pv + 32);
  if ( v2 )
    v13[0] = sub_18011E1C8(v2);
  else
    v13[0] = 0LL;
  v15[0] = WindowsGetStringRawBuffer(*(HSTRING *)(pv + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(pv + 8), 0LL);
  sub_1801199E0(v19, &StringRawBuffer, v15, v13);
  v13[1] = *(_QWORD *)pv;
  string = 0LL;
  LODWORD(v11) = sub_18013525C(&string);
  v3 = v11;
  if ( (int)v11 < 0 )
  {
    sub_1800E45D0(retaddr, 370LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v11);
  }
  else
  {
    sub_18009FD84((PVOID)pv, 0);
    v12 = *(_QWORD *)(pv + 96);
    v4 = v12;
    sub_180007414(&v12);
    v16[0] = v4;
    sub_180007414(v16);
    v16[1] = pv;
    sub_18011AE04(&newString);
    sub_1800A30F0(&v18, v19);
    v18 = &off_18060EFA8;
    v3 = sub_180119A08(v6, v5, v7, v16);
    sub_180119DF0(v16);
    if ( v3 < 0 )
    {
      sub_18009FB40(pv, 0);
      sub_1800E45D0(
        retaddr,
        419LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v3);
    }
    if ( v4 )
    {
      v12 = 0LL;
      v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v8 == (char *)sub_18011ABA0 )
        sub_18011ABA0(v4);
      else
        v8(v4);
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  sub_180119C28(v19);
  return (unsigned int)v3;
}
