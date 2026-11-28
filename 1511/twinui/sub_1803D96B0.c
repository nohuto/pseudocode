/*
 * XREFs of sub_1803D96B0 @ 0x1803D96B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_18005AB04 @ 0x18005AB04 (sub_18005AB04.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803D4C60 @ 0x1803D4C60 (sub_1803D4C60.c)
 *     sub_1803D50C0 @ 0x1803D50C0 (sub_1803D50C0.c)
 *     sub_1803D5668 @ 0x1803D5668 (sub_1803D5668.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall sub_1803D96B0(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        volatile signed __int64 *a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  PCWSTR StringRawBuffer; // rax
  _QWORD *v12; // rax
  LPVOID *v13; // rax
  volatile signed __int32 *v14; // r14
  __int64 *v15; // rbx
  __int64 v16; // rax
  int v17; // ebx
  PCWSTR v18; // rax
  _QWORD *v19; // rax
  __int64 **v20; // rax
  volatile signed __int32 *v21; // rsi
  __int64 *v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdi
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdi
  int v29; // eax
  int v30; // eax
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  unsigned int v33; // eax
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv_8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  HSTRING string; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int64 *v42; // [rsp+88h] [rbp-80h] BYREF
  __int128 v43; // [rsp+90h] [rbp-78h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v45; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v46; // [rsp+B8h] [rbp-50h]
  __int64 v47; // [rsp+C0h] [rbp-48h]
  __int64 v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D0h] [rbp-38h]
  _QWORD v50[7]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v51[24]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD *v52; // [rsp+128h] [rbp+20h]
  _UNKNOWN *retaddr; // [rsp+170h] [rbp+68h]

  v49 = -2LL;
  v48 = a7;
  v47 = a8;
  v42 = a4;
  sub_18010C5EC((__int64 *)&v42);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v12 = (_QWORD *)sub_180101F90((__int64)&pv, (__int64)StringRawBuffer);
  v44 = 0LL;
  if ( *v12 )
  {
    v13 = (LPVOID *)sub_180052A64(&v43, v12);
    *(_OWORD *)pv_8 = 0LL;
    if ( pv_8 == v13 )
    {
      v14 = (volatile signed __int32 *)pv_8[1];
      v15 = (__int64 *)pv_8[0];
    }
    else
    {
      v14 = (volatile signed __int32 *)v13[1];
      v13[1] = 0LL;
      v15 = (__int64 *)*v13;
      *v13 = 0LL;
    }
    *((_QWORD *)&v44 + 1) = v14;
    *(_QWORD *)&v44 = v15;
    if ( *((_QWORD *)&v43 + 1) )
      sub_18011F294(*((volatile signed __int32 **)&v43 + 1));
  }
  else
  {
    v14 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
    v15 = (__int64 *)v44;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0LL;
  if ( v16 )
  {
    v18 = WindowsGetStringRawBuffer(a3, 0LL);
    v19 = (_QWORD *)sub_180101F90((__int64)&pv, (__int64)v18);
    *(_OWORD *)pv_8 = 0LL;
    if ( *v19 )
    {
      v20 = (__int64 **)sub_180052A64(&v45, v19);
      v43 = 0LL;
      if ( &v43 == (__int128 *)v20 )
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)&v43 + 1);
        v22 = (__int64 *)v43;
      }
      else
      {
        v21 = (volatile signed __int32 *)v20[1];
        v20[1] = 0LL;
        v22 = *v20;
        *v20 = 0LL;
      }
      pv_8[1] = (LPVOID)v21;
      pv_8[0] = v22;
      if ( v46 )
        sub_18011F294(v46);
    }
    else
    {
      v21 = (volatile signed __int32 *)pv_8[1];
      v22 = (__int64 *)pv_8[0];
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v22 )
      v23 = *v22;
    else
      v23 = 0LL;
    if ( v23 )
    {
      v37 = 0LL;
      sub_180008184(&v37);
      v24 = combase_79(a3, a2, &v37);
      v17 = v24;
      if ( v24 >= 0 )
      {
        v38 = 0LL;
        v25 = v37;
        sub_180008184(&v38);
        v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 80LL))(v25, &v38);
        v17 = v26;
        if ( v26 >= 0 )
        {
          v41 = 0LL;
          v27 = sub_18005AB04(&v38, &v41);
          v17 = v27;
          if ( v27 >= 0 )
          {
            v39 = 0LL;
            v28 = v41;
            sub_180008184(&v39);
            v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, &v39);
            v17 = v29;
            if ( v29 >= 0 )
            {
              string = 0LL;
              v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 72LL))(v39, &string);
              v17 = v30;
              if ( v30 >= 0 )
              {
                pv = (LPVOID)(a1 - 96);
                sub_180101BCC((__int64 *)&pv);
                v31 = sub_1803D4C60(v50, a1 - 96, (__int64 *)&v44, (__int64 *)pv_8, &v42, &pv);
                v52 = 0LL;
                v45 = 0LL;
                v32 = sub_18014B670(0x48uLL);
                if ( !v32 )
                  Concurrency::cancel_current_task();
                v45 = v32;
                *(_QWORD *)&v43 = v32;
                v52 = sub_1803D50C0(v32, v31);
                v33 = (unsigned int)WindowsGetStringRawBuffer(string, 0LL);
                v17 = sub_1803DD4B4((int)a1 - 96, a5, a6, v33, (__int64)v51, v48, v47);
                _DeleteExceptionPtr((struct __ExceptionPtr *const)v51);
                sub_1803D5668((__int64)v50);
                if ( v17 < 0 )
                  sub_1800E45D0(
                    (int)retaddr,
                    680,
                    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                    v17);
                sub_180101BA8((__int64 *)&pv);
                v14 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
                v21 = (volatile signed __int32 *)pv_8[1];
              }
              else
              {
                sub_1800E45D0(
                  (int)retaddr,
                  663,
                  (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                  v30);
              }
              if ( string )
                WindowsDeleteString(string);
            }
            else
            {
              sub_1800E45D0(
                (int)retaddr,
                660,
                (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v29);
            }
            sub_180008184(&v39);
          }
          else
          {
            sub_1800E45D0(
              (int)retaddr,
              657,
              (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              v27);
          }
          sub_180008184(&v41);
        }
        else
        {
          sub_1800E45D0(
            (int)retaddr,
            654,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v26);
        }
        sub_180008184(&v38);
      }
      else
      {
        sub_1800E45D0(
          (int)retaddr,
          651,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v24);
      }
      sub_180008184(&v37);
    }
    else
    {
      v17 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        648,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147024882);
    }
    if ( v21 )
      sub_18011F294(v21);
  }
  else
  {
    v17 = -2147024882;
    sub_1800E45D0(
      (int)retaddr,
      645,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147024882);
  }
  if ( v14 )
    sub_18011F294(v14);
  sub_18010C694(&v42);
  return (unsigned int)v17;
}
