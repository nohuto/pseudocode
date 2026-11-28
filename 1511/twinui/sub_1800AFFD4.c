/*
 * XREFs of sub_1800AFFD4 @ 0x1800AFFD4
 * Callers:
 *     sub_1800B0580 @ 0x1800B0580 (sub_1800B0580.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800B01F8 @ 0x1800B01F8 (sub_1800B01F8.c)
 *     sub_1800B02E0 @ 0x1800B02E0 (sub_1800B02E0.c)
 *     sub_1800B0454 @ 0x1800B0454 (sub_1800B0454.c)
 *     sub_1800B4230 @ 0x1800B4230 (sub_1800B4230.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180136DD8 @ 0x180136DD8 (sub_180136DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800AFFD4(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  volatile signed __int64 *v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  __int64 (__fastcall *v21)(volatile signed __int64 *); // rsi
  __int64 v22; // [rsp+20h] [rbp-60h] BYREF
  __int64 v23; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v26[1] = -2LL;
  v22 = a2;
  sub_180136DD8(&v22);
  v7 = v22;
  if ( !v22 )
  {
    v28 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
    v8 = v28;
    sub_1800CA7D0(&v22);
    v9 = sub_1800AFF1C(v8, &v22);
    v10 = v9;
    v28 = 0LL;
    if ( v9 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        103LL,
        "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (unsigned int)v9);
      goto LABEL_23;
    }
    v7 = v22;
  }
  v25 = v7;
  sub_18010C5EC(&v25);
  v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1805EF970);
  v13 = sub_1800A9870(&v25, (__int64)v11[1].Reserved.Reserved1, v12, a3 & 1);
  v10 = v13;
  v28 = 0LL;
  if ( v13 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      111LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v13);
  }
  else
  {
    sub_1800B4230(v26);
    v14 = (volatile signed __int64 *)v26[0];
    if ( v26[0] )
    {
      *(_BYTE *)(v26[0] + 73LL) = a3 & 1;
      v24 = 0LL;
      sub_180008184(&v24);
      v15 = sub_1800B0454(v22, a1, &v24);
      v10 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          119LL,
          "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (unsigned int)v15);
      }
      else
      {
        v23 = 0LL;
        sub_180008184(&v23);
        v16 = sub_1800B02E0(v24, &v23);
        v10 = v16;
        if ( v16 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            122LL,
            "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            (unsigned int)v16);
        }
        else
        {
          v17 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v17 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v17) = v17 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v17 = (unsigned int)v17 & 0xFFFFFFFB;
          v18 = sub_1800B01F8(a4, v23, v14, v17);
          v19 = v18;
          v10 = -2144927150;
          if ( v18 != -2144927150 )
          {
            v10 = -2144927149;
            if ( v18 != -2144927149 )
            {
              if ( v18 < 0 )
                sub_1800E45D0(
                  retaddr,
                  151LL,
                  "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  (unsigned int)v18);
              v10 = v19;
            }
          }
        }
        sub_180008184(&v23);
      }
      sub_180008184(&v24);
    }
    else
    {
      v10 = -2147024882;
      sub_1800E45D0(
        retaddr,
        115LL,
        "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        2147942414LL);
    }
    if ( v14 )
    {
      v26[0] = 0LL;
      v21 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v14 + 16);
      if ( v21 == sub_180098FC0 )
        sub_180098FC0(v14);
      else
        v21(v14);
    }
  }
  sub_18010C694(&v25);
LABEL_23:
  sub_1800CA7D0(&v22);
  return v10;
}
