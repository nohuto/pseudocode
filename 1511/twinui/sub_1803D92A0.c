/*
 * XREFs of sub_1803D92A0 @ 0x1803D92A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803D4C60 @ 0x1803D4C60 (sub_1803D4C60.c)
 *     sub_1803D5068 @ 0x1803D5068 (sub_1803D5068.c)
 *     sub_1803D5668 @ 0x1803D5668 (sub_1803D5668.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_1803D92A0(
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
  volatile signed __int32 *v14; // rsi
  __int64 *v15; // rbx
  __int64 v16; // rax
  int v17; // ebx
  PCWSTR v18; // rax
  _QWORD *v19; // rax
  __int64 **v20; // rax
  volatile signed __int32 *v21; // rdi
  __int64 *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  __int64 v26; // r9
  LPVOID pv; // [rsp+48h] [rbp-A9h] BYREF
  LPVOID pv_8[2]; // [rsp+50h] [rbp-A1h] BYREF
  volatile signed __int64 *v30; // [rsp+60h] [rbp-91h] BYREF
  __int128 v31; // [rsp+68h] [rbp-89h] BYREF
  __int128 v32; // [rsp+78h] [rbp-79h] BYREF
  _QWORD *v33; // [rsp+88h] [rbp-69h] BYREF
  volatile signed __int32 *v34; // [rsp+90h] [rbp-61h]
  __int64 v35; // [rsp+98h] [rbp-59h]
  _QWORD v36[7]; // [rsp+A0h] [rbp-51h] BYREF
  _BYTE v37[24]; // [rsp+D8h] [rbp-19h] BYREF
  _QWORD *v38; // [rsp+F0h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+3Fh]

  v35 = -2LL;
  v30 = a4;
  sub_18010C5EC((__int64 *)&v30);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v12 = (_QWORD *)sub_180101F90((__int64)&pv, (__int64)StringRawBuffer);
  v31 = 0LL;
  if ( *v12 )
  {
    v13 = (LPVOID *)sub_180052A64(&v32, v12);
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
    *((_QWORD *)&v31 + 1) = v14;
    *(_QWORD *)&v31 = v15;
    if ( *((_QWORD *)&v32 + 1) )
      sub_18011F294(*((volatile signed __int32 **)&v32 + 1));
  }
  else
  {
    v14 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
    v15 = (__int64 *)v31;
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
      v20 = (__int64 **)sub_180052A64(&v33, v19);
      v32 = 0LL;
      if ( &v32 == (__int128 *)v20 )
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
        v22 = (__int64 *)v32;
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
      if ( v34 )
        sub_18011F294(v34);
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
      pv = (LPVOID)(a1 - 96);
      sub_180101BCC((__int64 *)&pv);
      v24 = sub_1803D4C60(v36, a1 - 96, (__int64 *)&v31, (__int64 *)pv_8, &v30, &pv);
      v38 = 0LL;
      v33 = 0LL;
      v25 = sub_18014B670(0x48uLL);
      if ( !v25 )
        Concurrency::cancel_current_task();
      v33 = v25;
      *(_QWORD *)&v32 = v25;
      v38 = sub_1803D5068(v25, v24);
      LODWORD(v26) = v31;
      if ( (_QWORD)v31 )
        v26 = *(_QWORD *)v31;
      v17 = sub_1803DD4B4((int)a1 - 96, a5, a6, v26, (__int64)v37, a7, a8);
      _DeleteExceptionPtr((struct __ExceptionPtr *const)v37);
      sub_1803D5668((__int64)v36);
      if ( v17 < 0 )
        sub_1800E45D0(
          (int)retaddr,
          630,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v17);
      sub_180101BA8((__int64 *)&pv);
      v14 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
      v21 = (volatile signed __int32 *)pv_8[1];
    }
    else
    {
      v17 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        613,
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
      610,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147024882);
  }
  if ( v14 )
    sub_18011F294(v14);
  sub_18010C694(&v30);
  return (unsigned int)v17;
}
