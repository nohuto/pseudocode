/*
 * XREFs of Template_pqqqqqqqsssz @ 0x1C0017B18
 * Callers:
 *     Controller_EvtDestroyCallback @ 0x1C000EC80 (Controller_EvtDestroyCallback.c)
 *     Etw_UcxControllerRundown @ 0x1C0018644 (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerCreate @ 0x1C001909C (Etw_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqqqsssz(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  __int64 v4; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  const char *v8; // r8
  const char *v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  const char *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // r8d
  const wchar_t *v16; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D0h] BYREF
  va_list v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  va_list v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  va_list v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  va_list v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  va_list v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  va_list v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  va_list v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  const char *v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  const char *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  const char *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  const wchar_t *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  __int64 v45; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v47; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h] BYREF
  va_list va2; // [rsp+158h] [rbp+58h]
  __int64 v51; // [rsp+160h] [rbp+60h] BYREF
  va_list va3; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h] BYREF
  va_list va4; // [rsp+168h] [rbp+68h]
  __int64 v55; // [rsp+170h] [rbp+70h] BYREF
  va_list va5; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h] BYREF
  va_list va6; // [rsp+178h] [rbp+78h]
  __int64 v59; // [rsp+180h] [rbp+80h] BYREF
  va_list va7; // [rsp+180h] [rbp+80h]
  const char *v61; // [rsp+188h] [rbp+88h]
  const char *v62; // [rsp+190h] [rbp+90h]
  const char *v63; // [rsp+198h] [rbp+98h]
  const wchar_t *v64; // [rsp+1A0h] [rbp+A0h]
  va_list va8; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v45 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v47 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v49 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v51 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v53 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v55 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v57 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v59 = va_arg(va8, _QWORD);
  v61 = va_arg(va8, const char *);
  v62 = va_arg(va8, const char *);
  v63 = va_arg(va8, const char *);
  v64 = va_arg(va8, const wchar_t *);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v19, va1);
  v4 = -1LL;
  v20 = 4LL;
  va_copy(v21, va2);
  va_copy(v23, va3);
  va_copy(v25, va4);
  va_copy(v27, va5);
  va_copy(v29, va6);
  va_copy(v31, va7);
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  if ( v61 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v61[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5;
  }
  v34 = v7;
  v8 = "NULL";
  v35 = 0;
  v9 = "NULL";
  if ( v61 )
    v9 = v61;
  v33 = v9;
  if ( v62 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v62[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v37 = v11;
  v12 = "NULL";
  if ( v62 )
    v12 = v62;
  v38 = 0;
  v36 = v12;
  if ( v63 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v63[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v40 = v14;
  v41 = 0;
  if ( v63 )
    v8 = v63;
  v39 = v8;
  if ( v64 )
  {
    do
      ++v4;
    while ( v64[v4] );
    v15 = 2 * v4 + 2;
  }
  else
  {
    v15 = 10;
  }
  v43 = v15;
  v16 = L"NULL";
  v44 = 0;
  if ( v64 )
    v16 = v64;
  v42 = v16;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 0xCu, &UserData);
}
