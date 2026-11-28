/*
 * XREFs of sub_1802967B0 @ 0x1802967B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1801098B0 @ 0x1801098B0 (sub_1801098B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180295AB0 @ 0x180295AB0 (sub_180295AB0.c)
 *     sub_180295AD0 @ 0x180295AD0 (sub_180295AD0.c)
 *     sub_180295E24 @ 0x180295E24 (sub_180295E24.c)
 *     sub_180296B74 @ 0x180296B74 (sub_180296B74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802967B0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  volatile signed __int32 *v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  _QWORD v13[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  v10[1] = (volatile signed __int32 *)-2LL;
  LODWORD(v10[0]) = *(_DWORD *)(a1 + 232);
  sub_180295AB0(v13, (unsigned int *)v10);
  *(_DWORD *)(a1 + 236) = *(_DWORD *)(a1 + 232);
  *(_DWORD *)(a1 + 232) = 2;
  dwindex = *sub_180295AD0(v10, v2);
  CurrentThreadId = GetCurrentThreadId();
  v5 = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(v10);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.ActionCenter", 0x2Eu, 0x2Du);
    v8 = sub_1800A2608((HSTRING *)(a1 + 16));
    v5 = v8;
    v12 = 0LL;
    if ( v8 < 0 )
    {
      v7 = 1137;
LABEL_8:
      v6 = v8;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(a1 + 236) == 1 )
    {
      v8 = sub_1801098B0(a1 - 88);
      v5 = v8;
      if ( v8 < 0 )
      {
        v7 = 1142;
        goto LABEL_8;
      }
      sub_180296B74(v13);
    }
    sub_1800C719C((__int64)v13);
    v5 = 0;
    goto LABEL_12;
  }
  v6 = v5;
  v7 = 1134;
LABEL_9:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", v6);
LABEL_12:
  sub_180295E24(v13);
  return (unsigned int)v5;
}
