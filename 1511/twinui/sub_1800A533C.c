/*
 * XREFs of sub_1800A533C @ 0x1800A533C
 * Callers:
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000C844 @ 0x18000C844 (sub_18000C844.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800A6F70 @ 0x1800A6F70 (sub_1800A6F70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A533C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ecx
  LANGID ThreadUILanguage; // ax
  char v8; // r12
  float v9; // xmm0_4
  float v10; // xmm1_4
  HMONITOR v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  HWND v14; // rax
  LONG y; // r8d
  LONG x; // edx
  char v17; // al
  int (__fastcall ***v18)(_QWORD, void *, __int64 *); // r15
  __int64 v19; // rbx
  __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // rdx
  LONG left; // ecx
  __int64 v25; // [rsp+48h] [rbp-59h] BYREF
  WCHAR LCData[2]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v27[4]; // [rsp+54h] [rbp-4Dh] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-49h] BYREF
  LONG v29; // [rsp+60h] [rbp-41h] BYREF
  LONG v30; // [rsp+64h] [rbp-3Dh]
  int v31; // [rsp+68h] [rbp-39h]
  LONG v32; // [rsp+6Ch] [rbp-35h]
  int v33; // [rsp+70h] [rbp-31h] BYREF
  tagRECT *v34; // [rsp+78h] [rbp-29h]
  int v35; // [rsp+80h] [rbp-21h]
  __int64 v36; // [rsp+88h] [rbp-19h]
  tagRECT v37; // [rsp+98h] [rbp-9h] BYREF
  tagRECT v38; // [rsp+A8h] [rbp+7h] BYREF
  RECT rc; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v36 = -2LL;
  v6 = *(_DWORD *)(a1 + 692);
  if ( ((v6 - 1) & 0xFFFFFFFA) != 0 || v6 == 5 )
  {
    v18 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32);
    if ( v18 )
    {
      v25 = 0LL;
      if ( (**v18)(v18, &unk_1805EF1A8, &v25) < 0
        || (*(int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v25 + 48LL))(v25, LCData) < 0 )
      {
        v21 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v19 = 0LL;
      }
      else
      {
        v19 = *(int *)LCData;
        sub_180008184(&v25);
      }
      v38 = (tagRECT)0x40000000000uLL;
      v33 = 19;
      v34 = &v38;
      v35 = 16;
      if ( !(unsigned int)SetWindowCompositionAttribute(v19, &v33) )
        sub_18022C430(retaddr, 654LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp");
    }
    *(_BYTE *)(a1 + 749) = 0;
    return 0LL;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v8 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1;
  v9 = *(float *)(a1 + 696);
  rc.left = (int)v9;
  v10 = *(float *)(a1 + 700);
  rc.top = (int)v10;
  rc.right = (int)(float)(v9 + *(float *)(a1 + 704));
  rc.bottom = (int)(float)(v10 + *(float *)(a1 + 708));
  v11 = MonitorFromRect(&rc, 0);
  if ( v11 )
  {
    v12 = sub_1800A6F70(a1, v11, &v33, &v38, &v29, &v25, v27);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v37 = v38;
      if ( (_DWORD)v25 )
      {
        if ( (_DWORD)v25 == 1 )
        {
          if ( v32 > v38.top )
            v37.top = v32;
        }
        else if ( (_DWORD)v25 == 2 )
        {
          if ( v29 < v38.right )
            v37.right = v29;
        }
        else if ( (_DWORD)v25 == 3 && v30 < v38.bottom )
        {
          v37.bottom = v30;
        }
      }
      else
      {
        left = v37.left;
        if ( v31 > v38.left )
          left = v31;
        v37.left = left;
      }
      Point.x = v37.left;
      Point.y = v37.top;
      if ( a3 )
      {
        x = v37.left - *a3;
        Point.x = x;
        y = v37.top - a3[1];
        Point.y = y;
      }
      else
      {
        v14 = (HWND)sub_18011E1C8(*(_QWORD *)(a2 + 32));
        ScreenToClient(v14, &Point);
        y = Point.y;
        x = Point.x;
      }
      OffsetRect(&v37, x - v37.left, y - v37.top);
      v17 = sub_18000C844(a1, v25, v8, *(_BYTE *)(a1 + 748));
      sub_1800A2BBC(a2, v17, 1u, 1u, (__int64)&v37);
      *(_BYTE *)(a1 + 749) = 1;
      return 0LL;
    }
    v22 = (unsigned int)v12;
    v23 = 2471LL;
  }
  else
  {
    v13 = -2147418113;
    v22 = 2147549183LL;
    v23 = 2464LL;
  }
  sub_1800E45D0(retaddr, v23, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v22);
  return v13;
}
