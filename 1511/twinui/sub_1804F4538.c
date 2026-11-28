/*
 * XREFs of sub_1804F4538 @ 0x1804F4538
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F4538(__int64 a1, __int64 a2, __int64 a3, int a4, LPRECT lprcDst)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _DWORD *); // rdi
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  float v13; // xmm6_4
  __int64 v14; // rsi
  int v15; // r14d
  int v16; // r14d
  int v17; // r14d
  int v18; // r14d
  int v19; // r14d
  LONG bottom; // edx
  LONG top; // eax
  LONG right; // ecx
  LONG left; // eax
  LONG v24; // r8d
  LONG v25; // ecx
  LONG v26; // eax
  LONG v27; // r8d
  LONG v28; // edx
  LONG v29; // eax
  LONG v30; // ecx
  LONG v31; // eax
  LONG v32; // r8d
  LONG v33; // ecx
  LONG v34; // eax
  LONG v35; // r8d
  __int64 v37; // [rsp+28h] [rbp-51h] BYREF
  int v38; // [rsp+30h] [rbp-49h] BYREF
  __int64 v39; // [rsp+38h] [rbp-41h] BYREF
  __int64 v40; // [rsp+40h] [rbp-39h] BYREF
  RECT rcSrc; // [rsp+48h] [rbp-31h] BYREF
  RECT rc; // [rsp+58h] [rbp-21h] BYREF
  _DWORD v43[4]; // [rsp+68h] [rbp-11h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+57h]

  v8 = a2;
  v9 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 344LL);
  rcSrc = 0LL;
  v10 = v9(a2, v43);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v39 = v8;
    sub_180007414(&v39);
    v40 = 0LL;
    sub_180008184(&v40);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v40);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v13 = 0.5;
      v37 = 0LL;
      v38 = 0;
      while ( 1 )
      {
        v14 = v40;
        sub_180008184(&v37);
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, v8, &v37) < 0 || !v37 )
          break;
        if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v37 + 344LL))(v37, &rc) >= 0 && !IsRectEmpty(&rc) )
        {
          rcSrc.left += (int)(float)((float)(v43[0] - rc.left) / v13);
          rcSrc.top += (int)(float)((float)(v43[1] - rc.top) / v13);
          rcSrc.right += (int)(float)((float)(rc.right - v43[2]) / v13);
          rcSrc.bottom += (int)(float)((float)(rc.bottom - v43[3]) / v13);
        }
        sub_180006C98(&v39, &v37);
        sub_180008184(&v37);
        v13 = v13 * 10.0;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a3, v37, &v38) >= 0 )
        {
          if ( v38 )
            break;
        }
        v8 = v39;
      }
      v15 = a4 - 16;
      if ( v15 )
      {
        v16 = v15 - 16;
        if ( v16 )
        {
          v17 = v16 - 16;
          if ( v17 )
          {
            v18 = v17 - 16;
            if ( v18 )
            {
              v19 = v18 - 64;
              if ( v19 )
              {
                if ( v19 == 64 )
                {
                  bottom = rcSrc.bottom;
                  top = rcSrc.bottom;
                  if ( rcSrc.top > rcSrc.bottom )
                    top = rcSrc.top;
                  rcSrc.left += top;
                  if ( rcSrc.top > rcSrc.bottom )
                    bottom = rcSrc.top;
                  rcSrc.right += bottom;
                }
              }
              else
              {
                right = rcSrc.right;
                left = rcSrc.right;
                v24 = rcSrc.top;
                if ( rcSrc.left < rcSrc.right )
                  left = rcSrc.left;
                if ( rcSrc.top >= left )
                {
                  if ( rcSrc.left < rcSrc.right )
                    right = rcSrc.left;
                  v24 = right;
                }
                rcSrc.bottom = v24 - 1;
              }
            }
            else
            {
              v25 = rcSrc.right;
              v26 = rcSrc.right;
              v27 = rcSrc.bottom;
              if ( rcSrc.left < rcSrc.right )
                v26 = rcSrc.left;
              if ( rcSrc.bottom >= v26 )
              {
                if ( rcSrc.left < rcSrc.right )
                  v25 = rcSrc.left;
                v27 = v25;
              }
              rcSrc.top = v27 - 1;
            }
          }
          else
          {
            v28 = rcSrc.right;
            v29 = rcSrc.right;
            if ( rcSrc.left > rcSrc.right )
              v29 = rcSrc.left;
            rcSrc.top += v29;
            if ( rcSrc.left > rcSrc.right )
              v28 = rcSrc.left;
            rcSrc.bottom += v28;
          }
        }
        else
        {
          v30 = rcSrc.bottom;
          v31 = rcSrc.bottom;
          v32 = rcSrc.left;
          if ( rcSrc.top < rcSrc.bottom )
            v31 = rcSrc.top;
          if ( rcSrc.left >= v31 )
          {
            if ( rcSrc.top < rcSrc.bottom )
              v30 = rcSrc.top;
            v32 = v30;
          }
          rcSrc.right = v32 - 1;
        }
      }
      else
      {
        v33 = rcSrc.bottom;
        v34 = rcSrc.bottom;
        v35 = rcSrc.right;
        if ( rcSrc.top < rcSrc.bottom )
          v34 = rcSrc.top;
        if ( rcSrc.right >= v34 )
        {
          if ( rcSrc.top < rcSrc.bottom )
            v33 = rcSrc.top;
          v35 = v33;
        }
        rcSrc.left = v35 - 1;
      }
      if ( CopyRect(lprcDst, &rcSrc) )
      {
        v11 = 0;
      }
      else
      {
        v11 = -2147467259;
        sub_1800E45D0((int)retaddr, 388, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", -2147467259);
      }
      sub_180008184(&v37);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 324, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v12);
    }
    sub_180008184(&v40);
    sub_180008184(&v39);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 320, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
  }
  return v11;
}
