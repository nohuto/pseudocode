/*
 * XREFs of sub_1800A6F70 @ 0x1800A6F70
 * Callers:
 *     sub_18000C7B0 @ 0x18000C7B0 (sub_18000C7B0.c)
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A6F70(__int64 a1, HMONITOR a2, RECT *a3, RECT *a4, __m128i *a5, int *a6, bool *a7)
{
  LPVOID *ppv; // rbx
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  __int64 (__fastcall *v13)(__m128i *, int *); // rdi
  __int64 (__fastcall *v14)(__m128i *, __m128i *); // rdi
  __m128i v15; // xmm2
  LONG v16; // ebx
  LONG v17; // r10d
  __int64 v18; // rdx
  LONG v19; // ecx
  LONG v20; // r11d
  __int64 v21; // r8
  int v22; // r9d
  __m128i *v23; // rdi
  __int64 v24; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v27; // edi
  int v28; // eax
  int v29; // eax
  int v30; // r9d
  __m128i *v31; // [rsp+30h] [rbp-91h] BYREF
  __int64 v32; // [rsp+38h] [rbp-89h] BYREF
  __m128i v33; // [rsp+40h] [rbp-81h]
  RECT rcWork; // [rsp+50h] [rbp-71h]
  RECT *v35; // [rsp+60h] [rbp-61h]
  __m128i *v36; // [rsp+68h] [rbp-59h]
  __int64 v37; // [rsp+70h] [rbp-51h]
  tagMONITORINFO mi; // [rsp+78h] [rbp-49h] BYREF
  __m128i v39; // [rsp+A0h] [rbp-21h] BYREF
  void *retaddr; // [rsp+108h] [rbp+47h]

  v37 = -2LL;
  v35 = a4;
  v36 = a5;
  ppv = (LPVOID *)(a1 + 672);
  if ( !*(_QWORD *)(a1 + 672) )
  {
    sub_180008184((__int64 *)(a1 + 672));
    Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, ppv);
    v27 = Instance;
    if ( Instance < 0 )
    {
      sub_1800E45D0(
        retaddr,
        2119LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)Instance);
      sub_1800E45D0(retaddr, 1865LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v27);
      return v27;
    }
  }
  v32 = 0LL;
  v10 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)*ppv + 24LL))(
          *ppv,
          &guidService,
          &stru_1805F6B00,
          &v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v31 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HMONITOR, const GUID *, const IID *, __m128i **))(*(_QWORD *)v32 + 72LL))(
            v32,
            a2,
            &stru_1805EF230,
            &stru_1805EEC90,
            &v31);
    v11 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        1869LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v12);
      goto LABEL_13;
    }
    v13 = *(__int64 (__fastcall **)(__m128i *, int *))(v31->m128i_i64[0] + 80);
    if ( (char *)v13 == (char *)sub_1800F31B0 )
    {
      *a6 = v31[25].m128i_i32[2];
    }
    else
    {
      v28 = v13(v31, a6);
      v11 = v28;
      if ( v28 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          1870LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v28);
        goto LABEL_13;
      }
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(a2, &mi) )
    {
      *a3 = mi.rcMonitor;
      *a7 = mi.dwFlags == 1;
      v14 = *(__int64 (__fastcall **)(__m128i *, __m128i *))(v31->m128i_i64[0] + 112);
      if ( (char *)v14 == (char *)sub_1800F2F80 )
      {
        v15 = v31[26];
        v39 = v15;
LABEL_9:
        v16 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
        v17 = _mm_cvtsi128_si32(v15);
        v18 = (unsigned int)(v16 - v17);
        v19 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 12));
        v20 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 4));
        v21 = (unsigned int)(v19 - v20);
        v33 = v15;
        rcWork = mi.rcWork;
        v22 = *a6;
        if ( *a6 == 3 )
        {
          if ( v19 > mi.rcMonitor.bottom )
          {
            v33.m128i_i32[3] = mi.rcMonitor.bottom;
            v33.m128i_i32[1] = mi.rcMonitor.bottom - v21;
            rcWork.bottom = mi.rcMonitor.bottom - v21;
          }
        }
        else if ( v22 )
        {
          v30 = v22 - 1;
          if ( v30 )
          {
            if ( v30 == 1 && v16 > mi.rcMonitor.right )
            {
              v33.m128i_i32[2] = mi.rcMonitor.right;
              v33.m128i_i32[0] = mi.rcMonitor.right - v18;
              rcWork.right = mi.rcMonitor.right - v18;
            }
          }
          else if ( v20 < mi.rcMonitor.top )
          {
            v33.m128i_i32[1] = mi.rcMonitor.top;
            v33.m128i_i32[3] = v21 + mi.rcMonitor.top;
            rcWork.top = v21 + mi.rcMonitor.top;
          }
        }
        else if ( v17 < mi.rcMonitor.left )
        {
          v33.m128i_i32[0] = mi.rcMonitor.left;
          v33.m128i_i32[2] = v18 + mi.rcMonitor.left;
          rcWork.left = v18 + mi.rcMonitor.left;
        }
        *v35 = rcWork;
        *v36 = v33;
        v11 = 0;
        goto LABEL_13;
      }
      v29 = v14(v31, &v39);
      v11 = v29;
      if ( v29 >= 0 )
      {
        v15 = v39;
        goto LABEL_9;
      }
      sub_1800E45D0(
        retaddr,
        1880LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v29);
    }
    else
    {
      v11 = -2147418113;
      sub_1800E45D0(
        retaddr,
        1873LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        2147549183LL);
    }
LABEL_13:
    v23 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__m128i *, __int64, __int64))(v23->m128i_i64[0] + 16))(v23, v18, v21);
    }
    goto LABEL_15;
  }
  sub_1800E45D0(
    retaddr,
    1867LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v10);
LABEL_15:
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 16LL))(v24, v18, v21);
  }
  return v11;
}
