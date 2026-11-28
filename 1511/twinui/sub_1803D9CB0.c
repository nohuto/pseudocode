/*
 * XREFs of sub_1803D9CB0 @ 0x1803D9CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803D4B9C @ 0x1803D4B9C (sub_1803D4B9C.c)
 *     sub_1803D5094 @ 0x1803D5094 (sub_1803D5094.c)
 *     sub_1803D56E0 @ 0x1803D56E0 (sub_1803D56E0.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall sub_1803D9CB0(__int64 a1, HSTRING a2, HSTRING a3, int a4, int a5, __int64 a6, __int64 a7)
{
  PCWSTR StringRawBuffer; // rax
  _QWORD *v11; // rax
  LPVOID *v12; // rax
  volatile signed __int32 *v13; // rsi
  __int64 *v14; // rbx
  __int64 v15; // rax
  int v16; // ebx
  PCWSTR v17; // rax
  _QWORD *v18; // rax
  __int64 **v19; // rax
  volatile signed __int32 *v20; // rdi
  __int64 *v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  __int64 v25; // r9
  LPVOID pv; // [rsp+48h] [rbp-A1h] BYREF
  LPVOID pv_8[2]; // [rsp+50h] [rbp-99h] BYREF
  __int128 v29; // [rsp+60h] [rbp-89h] BYREF
  __int128 v30; // [rsp+70h] [rbp-79h] BYREF
  _QWORD *v31; // [rsp+80h] [rbp-69h] BYREF
  volatile signed __int32 *v32; // [rsp+88h] [rbp-61h]
  __int64 v33; // [rsp+90h] [rbp-59h]
  _QWORD v34[6]; // [rsp+98h] [rbp-51h] BYREF
  _BYTE v35[24]; // [rsp+C8h] [rbp-21h] BYREF
  _QWORD *v36; // [rsp+E0h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+47h]

  v33 = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v11 = (_QWORD *)sub_180101F90((__int64)&pv, (__int64)StringRawBuffer);
  v29 = 0LL;
  if ( *v11 )
  {
    v12 = (LPVOID *)sub_180052A64(&v30, v11);
    *(_OWORD *)pv_8 = 0LL;
    if ( pv_8 == v12 )
    {
      v13 = (volatile signed __int32 *)pv_8[1];
      v14 = (__int64 *)pv_8[0];
    }
    else
    {
      v13 = (volatile signed __int32 *)v12[1];
      v12[1] = 0LL;
      v14 = (__int64 *)*v12;
      *v12 = 0LL;
    }
    *((_QWORD *)&v29 + 1) = v13;
    *(_QWORD *)&v29 = v14;
    if ( *((_QWORD *)&v30 + 1) )
      sub_18011F294(*((volatile signed __int32 **)&v30 + 1));
  }
  else
  {
    v13 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
    v14 = (__int64 *)v29;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v14 )
    v15 = *v14;
  else
    v15 = 0LL;
  if ( v15 )
  {
    v17 = WindowsGetStringRawBuffer(a3, 0LL);
    v18 = (_QWORD *)sub_180101F90((__int64)&pv, (__int64)v17);
    *(_OWORD *)pv_8 = 0LL;
    if ( *v18 )
    {
      v19 = (__int64 **)sub_180052A64(&v31, v18);
      v30 = 0LL;
      if ( &v30 == (__int128 *)v19 )
      {
        v20 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
        v21 = (__int64 *)v30;
      }
      else
      {
        v20 = (volatile signed __int32 *)v19[1];
        v19[1] = 0LL;
        v21 = *v19;
        *v19 = 0LL;
      }
      pv_8[1] = (LPVOID)v20;
      pv_8[0] = v21;
      if ( v32 )
        sub_18011F294(v32);
    }
    else
    {
      v20 = (volatile signed __int32 *)pv_8[1];
      v21 = (__int64 *)pv_8[0];
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v21 )
      v22 = *v21;
    else
      v22 = 0LL;
    if ( v22 )
    {
      pv = (LPVOID)(a1 - 96);
      sub_180101BCC((__int64 *)&pv);
      v23 = sub_1803D4B9C(v34, a1 - 96, (__int64 *)&v29, (__int64 *)pv_8, &pv);
      v36 = 0LL;
      v31 = 0LL;
      v24 = sub_18014B670(0x40uLL);
      if ( !v24 )
        Concurrency::cancel_current_task();
      v31 = v24;
      *(_QWORD *)&v30 = v24;
      v36 = sub_1803D5094(v24, v23);
      LODWORD(v25) = v29;
      if ( (_QWORD)v29 )
        v25 = *(_QWORD *)v29;
      v16 = sub_1803DD4B4((int)a1 - 96, a4, a5, v25, (__int64)v35, a6, a7);
      _DeleteExceptionPtr((struct __ExceptionPtr *const)v35);
      sub_1803D56E0(v34);
      if ( v16 < 0 )
        sub_1800E45D0(
          (int)retaddr,
          595,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v16);
      sub_180101BA8((__int64 *)&pv);
      v13 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
      v20 = (volatile signed __int32 *)pv_8[1];
    }
    else
    {
      v16 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        579,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147024882);
    }
    if ( v20 )
      sub_18011F294(v20);
  }
  else
  {
    v16 = -2147024882;
    sub_1800E45D0(
      (int)retaddr,
      576,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147024882);
  }
  if ( v13 )
    sub_18011F294(v13);
  return (unsigned int)v16;
}
