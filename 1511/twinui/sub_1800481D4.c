/*
 * XREFs of sub_1800481D4 @ 0x1800481D4
 * Callers:
 *     sub_18004816C @ 0x18004816C (sub_18004816C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800483B0 @ 0x1800483B0 (sub_1800483B0.c)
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
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800481D4(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  void (__fastcall *v18)(__int64); // rsi
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  v26 = -2LL;
  v21 = a2;
  sub_180136DD8(&v21);
  v6 = v21;
  if ( !v21 )
  {
    v28 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
    v20 = sub_180057B88(v28, &v21);
    v11 = v20;
    v28 = 0LL;
    if ( v20 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        103LL,
        "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (unsigned int)v20);
      goto LABEL_23;
    }
    v6 = v21;
  }
  sub_1800A978C(v25, v6);
  v7 = sub_1800AD470(&hstringHeader);
  LOBYTE(v8) = a3 & 1;
  v10 = sub_1800A9870(v25, *(_QWORD *)(v7 + 24), v9, v8);
  v11 = v10;
  v28 = 0LL;
  if ( v10 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      111LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v10);
  }
  else
  {
    sub_1800B4230(&v24);
    v12 = v24;
    if ( v24 )
    {
      *(_BYTE *)(v24 + 73) = a3 & 1;
      v23 = 0LL;
      sub_180008184(&v23);
      v13 = sub_1800B0454(v21, L"Windows.Internal.ShellExperience.HostedFramework", &v23);
      v11 = v13;
      if ( v13 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          119LL,
          "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (unsigned int)v13);
      }
      else
      {
        v22 = 0LL;
        sub_180008184(&v22);
        v14 = sub_1800B02E0(v23, &v22);
        v11 = v14;
        if ( v14 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            122LL,
            "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            (unsigned int)v14);
        }
        else
        {
          v15 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v15 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v15) = v15 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v15 = (unsigned int)v15 & 0xFFFFFFFB;
          v16 = sub_1800483B0(a4, v22, v12, v15);
          v17 = v16;
          v11 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v11 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                sub_1800E45D0(
                  retaddr,
                  151LL,
                  "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  (unsigned int)v16);
              v11 = v17;
            }
          }
        }
        sub_180008184(&v22);
      }
      sub_180008184(&v23);
    }
    else
    {
      v11 = -2147024882;
      sub_1800E45D0(
        retaddr,
        115LL,
        "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        2147942414LL);
    }
    if ( v12 )
    {
      v24 = 0LL;
      v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v18 == (char *)sub_180098FC0 )
        sub_180098FC0(v12);
      else
        v18(v12);
    }
  }
  sub_18010C694(v25);
LABEL_23:
  sub_1800CA7D0(&v21);
  return v11;
}
