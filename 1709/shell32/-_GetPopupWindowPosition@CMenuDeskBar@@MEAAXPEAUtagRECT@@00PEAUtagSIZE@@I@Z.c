/*
 * XREFs of ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z @ 0x180495EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?WillFit@@YAHPEAUPopupInfo@@HH@Z @ 0x180495A7C (-WillFit@@YAHPEAUPopupInfo@@HH@Z.c)
 */

void __fastcall CMenuDeskBar::_GetPopupWindowPosition(
        CMenuDeskBar *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagSIZE *a5,
        unsigned int a6)
{
  HMONITOR v10; // rax
  RECT rcMonitor; // xmm1
  unsigned __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  __m128i v19; // xmm1
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  int v23; // esi
  int v24; // edx
  int v25; // esi
  LONG v26; // ecx
  int v27; // r8d
  LONG v28; // edx
  LONG bottom; // eax
  LONG v30; // eax
  int v31; // esi
  _DWORD v32[4]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v33; // [rsp+30h] [rbp-69h]
  int v34; // [rsp+38h] [rbp-61h]
  int v35; // [rsp+3Ch] [rbp-5Dh]
  int v36; // [rsp+40h] [rbp-59h]
  int v37; // [rsp+44h] [rbp-55h]
  int v38; // [rsp+48h] [rbp-51h]
  struct tagRECT *v39; // [rsp+50h] [rbp-49h]
  struct tagRECT *v40; // [rsp+58h] [rbp-41h]
  RECT *v41; // [rsp+60h] [rbp-39h]
  RECT v42; // [rsp+70h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF

  if ( !*((_DWORD *)this + 54) )
    a2->right += *((_DWORD *)this + 55);
  v10 = MonitorFromRect(a3, 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v10, &mi) )
  {
    rcMonitor = mi.rcMonitor;
    a4->left = a2->left;
    a4->top = a2->top;
    v12 = HIDWORD(*(_QWORD *)&rcMonitor.left);
    v13 = _mm_cvtsi128_si32((__m128i)rcMonitor);
    v14 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
    v15 = a3->left - v13;
    v39 = a4;
    v32[0] = v15;
    v40 = a3;
    v16 = v14 - a3->right;
    v17 = v14 - v13;
    v32[2] = v16;
    v18 = a3->top - rcMonitor.top;
    v35 = v17;
    v32[1] = v18;
    v42 = rcMonitor;
    v19 = _mm_srli_si128((__m128i)rcMonitor, 8);
    v20 = v19.m128i_i32[1] - v12;
    v21 = a2->right - a2->left;
    v32[3] = v19.m128i_i32[1] - a3->bottom;
    v33 = (__int64)*a5;
    v22 = a2->bottom - a2->top;
    v34 = v20;
    if ( v22 > v20 )
      v22 = v20;
    v37 = v22;
    if ( v21 > v17 )
      v21 = v17;
    v41 = &v42;
    v36 = v21;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( (unsigned int)WillFit((struct PopupInfo *)v32, 0, 0) )
          goto LABEL_15;
        v31 = v38;
        if ( (unsigned int)WillFit((struct PopupInfo *)v32, 1, 0) )
          goto LABEL_13;
        if ( v38 >= v31 )
        {
LABEL_17:
          *((_DWORD *)this + 50) = 1;
          v24 = 0;
LABEL_23:
          WillFit((struct PopupInfo *)v32, v24, 1);
          goto LABEL_24;
        }
LABEL_34:
        v24 = 1;
        *((_DWORD *)this + 50) = 3;
        goto LABEL_23;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_24:
          if ( a4->top < v42.top )
            a4->top = v42.top;
          if ( a4->left < v42.left )
            a4->left = v42.left;
          v26 = v36 + a4->left;
          v27 = v37;
          v28 = v37 + a4->top;
          bottom = v42.bottom;
          a4->bottom = v28;
          a4->right = v26;
          if ( v28 > bottom )
          {
            v30 = bottom - 2;
            a4->bottom = v30;
            a4->top = v30 - v27;
          }
          return;
        }
        if ( (unsigned int)WillFit((struct PopupInfo *)v32, 1, 0) )
        {
LABEL_13:
          *((_DWORD *)this + 50) = 3;
          goto LABEL_24;
        }
        v23 = v38;
        if ( (unsigned int)WillFit((struct PopupInfo *)v32, 0, 0) )
        {
LABEL_15:
          *((_DWORD *)this + 50) = 1;
          goto LABEL_24;
        }
        if ( v38 < v23 )
          goto LABEL_17;
        goto LABEL_34;
      }
      v25 = 3;
      if ( !(unsigned int)WillFit((struct PopupInfo *)v32, 3, 0) )
      {
        if ( !(unsigned int)WillFit((struct PopupInfo *)v32, 2, 0) )
        {
          if ( v36 - v40->right < v40->left )
          {
LABEL_21:
            *((_DWORD *)this + 50) = 0;
            v25 = 2;
LABEL_22:
            v24 = v25;
            goto LABEL_23;
          }
LABEL_40:
          *((_DWORD *)this + 50) = 2;
          goto LABEL_22;
        }
LABEL_36:
        *((_DWORD *)this + 50) = 0;
        goto LABEL_24;
      }
    }
    else
    {
      if ( (unsigned int)WillFit((struct PopupInfo *)v32, 2, 0) )
        goto LABEL_36;
      v25 = 3;
      if ( !(unsigned int)WillFit((struct PopupInfo *)v32, 3, 0) )
      {
        if ( v36 - v40->right <= v40->left )
          goto LABEL_21;
        goto LABEL_40;
      }
    }
    *((_DWORD *)this + 50) = 2;
    goto LABEL_24;
  }
}
