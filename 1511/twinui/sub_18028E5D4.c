/*
 * XREFs of sub_18028E5D4 @ 0x18028E5D4
 * Callers:
 *     sub_1803D6178 @ 0x1803D6178 (sub_1803D6178.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B02E0 @ 0x1800B02E0 (sub_1800B02E0.c)
 *     sub_1800B0454 @ 0x1800B0454 (sub_1800B0454.c)
 *     sub_1800B4230 @ 0x1800B4230 (sub_1800B4230.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180136DD8 @ 0x180136DD8 (sub_180136DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028E8A0 @ 0x18028E8A0 (sub_18028E8A0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18028E5D4(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  volatile signed __int64 *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // esi
  __int64 (__fastcall *v17)(volatile signed __int64 *); // rsi
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int64 *v23[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v23[1] = (volatile signed __int64 *)-2LL;
  v19 = a2;
  sub_180136DD8(&v19);
  v6 = v19;
  if ( !v19 )
  {
    v25 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
    v7 = sub_180057B88(v25, (__int64)&v19);
    v8 = v7;
    v25 = 0LL;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        103,
        (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        v7);
      goto LABEL_25;
    }
    v6 = v19;
  }
  sub_1800A978C(v23, v6);
  v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1805EF970);
  v11 = sub_1800A9870(v23, (__int64)v9[1].Reserved.Reserved1, v10, 0);
  v8 = v11;
  v25 = 0LL;
  if ( v11 >= 0 )
  {
    sub_1800B4230(&v22);
    v12 = (volatile signed __int64 *)v22;
    if ( v22 )
    {
      *(_BYTE *)(v22 + 73) = 0;
      v21 = 0LL;
      sub_180008184(&v21);
      v13 = sub_1800B0454(v19, a1, &v21);
      v8 = v13;
      if ( v13 >= 0 )
      {
        v20 = 0LL;
        sub_180008184(&v20);
        v14 = sub_1800B02E0(v21, &v20);
        v8 = v14;
        if ( v14 >= 0 )
        {
          v15 = sub_18028E8A0(a4, v20, v12, 16777222LL);
          v16 = v15;
          v8 = -2144927150;
          if ( v15 != -2144927150 )
          {
            v8 = -2144927149;
            if ( v15 != -2144927149 )
            {
              if ( v15 < 0 )
                sub_1800E45D0(
                  (int)retaddr,
                  151,
                  (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  v15);
              v8 = v16;
            }
          }
        }
        else
        {
          sub_1800E45D0(
            (int)retaddr,
            122,
            (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            v14);
        }
        sub_180008184(&v20);
      }
      else
      {
        sub_1800E45D0(
          (int)retaddr,
          119,
          (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          v13);
      }
      sub_180008184(&v21);
    }
    else
    {
      v8 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        115,
        (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        -2147024882);
    }
    if ( v12 )
    {
      v22 = 0LL;
      v17 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v12 + 16);
      if ( v17 == sub_180098FC0 )
        sub_180098FC0(v12);
      else
        v17(v12);
    }
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      111,
      (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      v11);
  }
  sub_18010C694(v23);
LABEL_25:
  sub_1800CA7D0(&v19);
  return v8;
}
