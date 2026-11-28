/*
 * XREFs of sub_1801094C0 @ 0x1801094C0
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_1800456B0 @ 0x1800456B0 (sub_1800456B0.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800C6CE4 @ 0x1800C6CE4 (sub_1800C6CE4.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_180108C24 @ 0x180108C24 (sub_180108C24.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180296350 @ 0x180296350 (sub_180296350.c)
 *     sub_180296484 @ 0x180296484 (sub_180296484.c)
 *     sub_180296C50 @ 0x180296C50 (sub_180296C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801094C0(__int64 a1, __int64 a2, HSTRING a3)
{
  const WCHAR *StringRawBuffer; // rdi
  int v6; // eax
  void *v7; // rcx
  __int64 v8; // rdx
  _QWORD v9[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v10[40]; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v9[1] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v9[0] = StringRawBuffer;
  sub_1800C6CE4((__int64)v10, (__int64)v9);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SipVisibilityChanged", -1, 0) == 2 )
  {
    v6 = sub_180108C24(a1 - 88, *(_DWORD *)(a1 + 232));
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      sub_180296C50(v10);
      goto LABEL_4;
    }
    v8 = 1031LL;
    goto LABEL_8;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"InitializationComplete", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"EscapePressed", -1, 0) != 2 || *(_DWORD *)(a1 + 232) )
    {
      sub_180296484(v10);
      goto LABEL_4;
    }
    v6 = sub_1801095C0(a1 - 88, 2LL);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v6 = sub_1800456B0(a1 - 88);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
        sub_180296350(v10);
        goto LABEL_4;
      }
      v8 = 1044LL;
    }
    else
    {
      v8 = 1043LL;
    }
LABEL_8:
    sub_180145174(v7, v8, "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", (unsigned int)v6);
    goto LABEL_4;
  }
  sub_18009FB40(a1 + 16, 0);
LABEL_4:
  sub_1800C719C((__int64)v10);
  v10[0] = off_1805F17B0;
  sub_1800C707C((__int64)v10);
  sub_1800C72E8((__int64)v10);
  return 0LL;
}
