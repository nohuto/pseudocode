/*
 * XREFs of sub_1803DD184 @ 0x1803DD184
 * Callers:
 *     sub_180102C50 @ 0x180102C50 (sub_180102C50.c)
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800079C8 @ 0x1800079C8 (sub_1800079C8.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800445F0 @ 0x1800445F0 (sub_1800445F0.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1803D417C @ 0x1803D417C (sub_1803D417C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803DD184(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // edi
  int v8; // ebx
  __int64 *v9; // rax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v12[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v12[1] = (volatile signed __int32 *)-2LL;
  v15 = 0LL;
  sub_1800C6098(a1 + 224, (__int64)&lpCriticalSection);
  sub_180006C34(&v15, (__int64 *)(a1 + 216));
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v15 )
  {
    v16 = a2;
    sub_180007414(&v16);
    sub_1800079C8(v13, &v15, &v16);
    v7 = 2;
    if ( a3 == 1 )
      v7 = 66;
    if ( (dword_1807629E8 & 1) == 0 )
    {
      dword_1807629E8 |= 1u;
      dword_1807629EC = _InterlockedIncrement(&dword_18075A1E4);
    }
    v8 = dword_1807629EC;
    v9 = sub_1803D417C((__int64 *)v12, (__int64)v13);
    v6 = sub_1800F16B0(3, v7, v8, 0, *v9, 0LL);
    sub_18013290C(v12);
    if ( v6 >= 0 )
      v6 = 0;
    else
      sub_1800E45D0(
        (int)retaddr,
        1644,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v6);
    sub_1800445F0((__int64)v13);
    sub_180008184(&v16);
  }
  else
  {
    v6 = -2147023728;
  }
  sub_1800CA7D0(&v15);
  return (unsigned int)v6;
}
