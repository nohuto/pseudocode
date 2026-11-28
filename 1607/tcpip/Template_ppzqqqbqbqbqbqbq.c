/*
 * XREFs of Template_ppzqqqbqbqbqbqbq @ 0x1C012B020
 * Callers:
 *     TcpTraceAssociateNameResEvent @ 0x1C012AD20 (TcpTraceAssociateNameResEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppzqqqbqbqbqbqbq(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  int v4; // edx
  const wchar_t *v5; // rax
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+58h] [rbp-A8h]
  int v9; // [rsp+5Ch] [rbp-A4h]
  va_list v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  va_list v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  va_list v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+98h] [rbp-68h]
  int v18; // [rsp+9Ch] [rbp-64h]
  va_list v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  int v22; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+BCh] [rbp-44h]
  va_list v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  va_list v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  int v32; // [rsp+F8h] [rbp-8h]
  int v33; // [rsp+FCh] [rbp-4h]
  va_list v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  __int64 v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+118h] [rbp+18h]
  int v38; // [rsp+11Ch] [rbp+1Ch]
  va_list v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+168h] [rbp+68h] BYREF
  va_list va; // [rsp+168h] [rbp+68h]
  __int64 v43; // [rsp+170h] [rbp+70h] BYREF
  va_list va1; // [rsp+170h] [rbp+70h]
  const wchar_t *v45; // [rsp+178h] [rbp+78h]
  __int64 v46; // [rsp+180h] [rbp+80h] BYREF
  va_list va2; // [rsp+180h] [rbp+80h]
  __int64 v48; // [rsp+188h] [rbp+88h] BYREF
  va_list va3; // [rsp+188h] [rbp+88h]
  __int64 v50; // [rsp+190h] [rbp+90h] BYREF
  va_list va4; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  __int64 v53; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va5; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  __int64 v56; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va6; // [rsp+1B0h] [rbp+B0h]
  __int64 v58; // [rsp+1B8h] [rbp+B8h]
  __int64 v59; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va7; // [rsp+1C0h] [rbp+C0h]
  __int64 v61; // [rsp+1C8h] [rbp+C8h]
  __int64 v62; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va8; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]
  va_list va9; // [rsp+1E0h] [rbp+E0h] BYREF

  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v43 = va_arg(va2, _QWORD);
  v45 = va_arg(va2, const wchar_t *);
  va_copy(va3, va2);
  v46 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v48 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v50 = va_arg(va5, _QWORD);
  v52 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v53 = va_arg(va6, _QWORD);
  v55 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v56 = va_arg(va7, _QWORD);
  v58 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v59 = va_arg(va8, _QWORD);
  v61 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v62 = va_arg(va9, _QWORD);
  v64 = va_arg(va9, _QWORD);
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  UserData[3] = 8LL;
  if ( v45 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v45[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v5 = L"NULL";
  v9 = 0;
  if ( v45 )
    v5 = v45;
  v18 = 0;
  UserData[4] = v5;
  v23 = 0;
  va_copy(v10, va2);
  v28 = 0;
  va_copy(v12, va3);
  va_copy(v14, va4);
  v16 = v52;
  v17 = v50;
  va_copy(v19, va5);
  v21 = v55;
  v22 = v53;
  va_copy(v24, va6);
  v26 = v58;
  v27 = v56;
  va_copy(v29, va7);
  v31 = v61;
  v32 = v59;
  va_copy(v34, va8);
  v36 = v64;
  v37 = v62;
  va_copy(v39, va9);
  v33 = 0;
  v38 = 0;
  v11 = 4LL;
  v13 = 4LL;
  v15 = 4LL;
  v20 = 4LL;
  v25 = 4LL;
  v30 = 4LL;
  v35 = 4LL;
  v40 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_ASSOCIATE_NAMERES_CONTEXT,
           a3,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
