/*
 * XREFs of sub_18000C340 @ 0x18000C340
 * Callers:
 *     sub_18000C8A0 @ 0x18000C8A0 (sub_18000C8A0.c)
 * Callees:
 *     sub_18000C644 @ 0x18000C644 (sub_18000C644.c)
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_18003461C @ 0x18003461C (sub_18003461C.c)
 *     sub_18004A86C @ 0x18004A86C (sub_18004A86C.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18000C340(float *a1)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  HMONITOR v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rax
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h]
  RECT rc; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+8h]

  v17 = -2LL;
  v2 = a1[174];
  rc.left = (int)v2;
  v3 = a1[175];
  rc.top = (int)v3;
  rc.right = (int)(float)(v2 + a1[176]);
  rc.bottom = (int)(float)(v3 + a1[177]);
  v4 = MonitorFromRect(&rc, 0);
  if ( !v4 )
    return 0LL;
  v5 = sub_18000C644(a1, v4);
  v6 = sub_18004A86C(v5);
  v15 = 0LL;
  v20 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
  v7 = sub_180057B88(v20, &v15);
  v8 = v7;
  v20 = 0LL;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2036LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
  }
  else
  {
    sub_1800A978C(v16, v15);
    v9 = sub_1800AD470(&hstringHeader);
    v11 = sub_18003461C(v16, *(_QWORD *)(v9 + 24), v10, v6);
    v8 = v11;
    v20 = 0LL;
    if ( v11 < 0 )
    {
      v14 = 2039LL;
    }
    else
    {
      v12 = sub_1800AD470(&hstringHeader);
      v11 = sub_18000F2E8(a1 + 98, *(_QWORD *)(v12 + 24), v15);
      v8 = v11;
      v20 = 0LL;
      if ( v11 >= 0 )
      {
        sub_18010C694(v16);
        sub_1800CA7D0(&v15);
        return 0LL;
      }
      v14 = 2043LL;
    }
    sub_1800E45D0(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v11);
    sub_18010C694(v16);
  }
  sub_1800CA7D0(&v15);
  return v8;
}
