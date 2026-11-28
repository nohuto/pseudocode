/*
 * XREFs of sub_1804F3F44 @ 0x1804F3F44
 * Callers:
 *     sub_1804F5740 @ 0x1804F5740 (sub_1804F5740.c)
 * Callees:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_1 @ 0x1801E0D90 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_1.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 *     sub_1804F3EF4 @ 0x1804F3EF4 (sub_1804F3EF4.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 *     sub_1804F838C @ 0x1804F838C (sub_1804F838C.c)
 *     sub_180571BF8 @ 0x180571BF8 (sub_180571BF8.c)
 */

__int64 __fastcall sub_1804F3F44(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // ecx
  DWORD v8; // eax
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-78h] BYREF
  char v12; // [rsp+40h] [rbp-68h]
  _DWORD v13[22]; // [rsp+50h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+B0h] [rbp+8h] BYREF

  v1 = (__int64)(a1 + 1);
  sub_1800A32B0((__int64)(a1 + 1), v13);
  v3 = *a1;
  v11[0] = (__int64)a1;
  v11[1] = v1;
  v12 = 1;
  v4 = sub_1804F7C34(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*a1 + 56LL) )
    {
      if ( (dword_18075F520 & 1) == 0 )
      {
        qword_180761018 = 0LL;
        dword_18075F520 |= 1u;
      }
      sub_1800E1820((RTL_SRWLOCK *)&qword_180761018, &v15);
      if ( dword_18075D318 == -1 )
        sub_180571BF8(
          v7,
          (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          (unsigned int)L"BubbleTimeInMilliseconds",
          300000,
          (__int64)&dword_18075D318);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
      v8 = WaitForSingleObjectEx(*(HANDLE *)(*a1 + 280LL), dword_18075D318, 0);
      if ( v8 == 258 )
      {
        v9 = sub_1804F75B0(*a1);
        if ( v9 < 0 )
          sub_180145174((int)retaddr, 804, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
      }
      else if ( v8 )
      {
        sub_1801E4E20((int)retaddr, 1242, (int)"internal\\sdk\\inc\\wil/resource.h");
        JUMPOUT(0x1804F40F7LL);
      }
    }
    v5 = 0;
  }
  else
  {
    if ( v4 != -2147319765 )
      sub_1800E45D0((int)retaddr, 804, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
    v6 = sub_1804F838C(a1[41], 3LL);
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 804, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  }
  v12 = 0;
  sub_1804F3EF4(v11);
  sub_1800E85E0((__int64)v13);
  return v5;
}
