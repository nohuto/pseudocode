/*
 * XREFs of sub_18000CFD0 @ 0x18000CFD0
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800A5634 @ 0x1800A5634 (sub_1800A5634.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000CFD0(_BYTE *a1)
{
  _BYTE *v2; // rdi
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+8h]

  a1[665] = 0;
  if ( a1[666] )
  {
    v4 = sub_1800A5634(a1 - 80, 1LL);
    if ( v4 < 0 )
      sub_180145174(
        retaddr,
        1015LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v4);
  }
  else
  {
    sub_1800101AC(a1 + 512);
  }
  v2 = a1 - 80;
  if ( a1[301] )
  {
    v2[381] = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)v2;
    sub_18000DED4(v2 + 184, &hstringHeader);
  }
  if ( a1[300]
    && (a1[300] = 0,
        v5 = sub_1800AD470(&hstringHeader),
        v6 = sub_18000F2E8(a1 + 312, *(_QWORD *)(v5 + 24), 0LL),
        v7 = v6,
        v10 = 0LL,
        v6 < 0) )
  {
    sub_1800E45D0(
      retaddr,
      1029LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v6);
    return v7;
  }
  else
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)v2;
    sub_18000DED4(a1 + 32, &hstringHeader);
    if ( a1[666] )
    {
      v8 = sub_18011E080(a1 + 560);
      if ( v8 < 0 )
        sub_180145174(
          retaddr,
          1036LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v8);
    }
    a1[664] = 0;
    return 0LL;
  }
}
