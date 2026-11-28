/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800F6F54
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800F7220 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // r10
  const char *v3; // r9
  const char *v4; // rcx
  __int64 v5; // rax
  const char *v6; // r8
  const char *v7; // rcx
  const char *v8; // r8
  const WCHAR *v9; // rcx
  const WCHAR *v10; // r11
  const WCHAR *v11; // r8
  const char *v12; // rcx
  const char *v13; // r8
  const char *v14; // rcx
  const char *v15; // r8
  const WCHAR *v16; // rcx
  const WCHAR *v17; // r8
  const char *v18; // rcx
  const WCHAR *v19; // rcx
  REGHANDLE v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ch] [rbp-94h]
  void *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  int *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  const char *v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+9Ch] [rbp-64h]
  char *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  const char *v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+BCh] [rbp-44h]
  int *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  const WCHAR *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  int *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  const char *v50; // [rsp+F0h] [rbp-10h]
  int v51; // [rsp+F8h] [rbp-8h]
  int v52; // [rsp+FCh] [rbp-4h]
  int *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  const char *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h]
  int v57; // [rsp+11Ch] [rbp+1Ch]
  const WCHAR *v58; // [rsp+120h] [rbp+20h]
  int v59; // [rsp+128h] [rbp+28h]
  int v60; // [rsp+12Ch] [rbp+2Ch]
  int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  const char *v63; // [rsp+140h] [rbp+40h]
  int v64; // [rsp+148h] [rbp+48h]
  int v65; // [rsp+14Ch] [rbp+4Ch]
  const WCHAR *v66; // [rsp+150h] [rbp+50h]
  int v67; // [rsp+158h] [rbp+58h]
  int v68; // [rsp+15Ch] [rbp+5Ch]

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = byte_1805FF298;
    v4 = (const char *)*((_QWORD *)a2 + 6);
    v21 = *((_DWORD *)a2 + 1);
    v34 = 4LL;
    v33 = &v21;
    LODWORD(v5) = 0;
    v6 = byte_1805FF298;
    if ( v4 )
    {
      v6 = v4;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
    }
    v7 = (const char *)*((_QWORD *)a2 + 15);
    v36 = v5 + 1;
    v38 = (char *)a2 + 56;
    LODWORD(v5) = 0;
    v35 = v6;
    v8 = byte_1805FF298;
    v37 = 0;
    v39 = 4LL;
    if ( v7 )
    {
      v8 = v7;
      v5 = -1LL;
      do
        ++v5;
      while ( v7[v5] );
    }
    v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v10 = &pszPath;
    v40 = v8;
    v41 = v5 + 1;
    v11 = &pszPath;
    v22 = *(_DWORD *)a2;
    v43 = &v22;
    LODWORD(v5) = 0;
    v42 = 0;
    v44 = 4LL;
    if ( v9 )
    {
      v11 = v9;
      v5 = -1LL;
      do
        ++v5;
      while ( v9[v5] );
    }
    v12 = (const char *)*((_QWORD *)a2 + 8);
    v46 = 2 * v5 + 2;
    v23 = *((_DWORD *)a2 + 6);
    v48 = &v23;
    LODWORD(v5) = 0;
    v45 = v11;
    v13 = byte_1805FF298;
    v47 = 0;
    v49 = 4LL;
    if ( v12 )
    {
      v13 = v12;
      v5 = -1LL;
      do
        ++v5;
      while ( v12[v5] );
    }
    v14 = (const char *)*((_QWORD *)a2 + 10);
    v51 = v5 + 1;
    v24 = *((_DWORD *)a2 + 18);
    v53 = &v24;
    LODWORD(v5) = 0;
    v50 = v13;
    v15 = byte_1805FF298;
    v52 = 0;
    v54 = 4LL;
    if ( v14 )
    {
      v15 = v14;
      v5 = -1LL;
      do
        ++v5;
      while ( v14[v5] );
    }
    v16 = (const WCHAR *)*((_QWORD *)a2 + 11);
    v56 = v5 + 1;
    LODWORD(v5) = 0;
    v55 = v15;
    v17 = &pszPath;
    v57 = 0;
    if ( v16 )
    {
      v17 = v16;
      v5 = -1LL;
      do
        ++v5;
      while ( v16[v5] );
    }
    v18 = (const char *)*((_QWORD *)a2 + 13);
    v59 = 2 * v5 + 2;
    v25 = *((_DWORD *)a2 + 24);
    v61 = &v25;
    LODWORD(v5) = 0;
    v58 = v17;
    v60 = 0;
    v62 = 4LL;
    if ( v18 )
    {
      v3 = v18;
      v5 = -1LL;
      do
        ++v5;
      while ( v18[v5] );
    }
    v19 = (const WCHAR *)*((_QWORD *)a2 + 14);
    v64 = v5 + 1;
    LODWORD(v5) = 0;
    v63 = v3;
    v65 = 0;
    if ( v19 )
    {
      v10 = v19;
      v5 = -1LL;
      do
        ++v5;
      while ( v19[v5] );
    }
    v66 = v10;
    v67 = 2 * v5 + 2;
    v68 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v2 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18062C65F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v20 = *(_QWORD *)(v2 + 32);
    EventDescriptor.Keyword = 0x200000000000LL;
    v28 = *UserData;
    v30 = &unk_18062C66A;
    v29 = 2;
    v31 = 247;
    v32 = 1;
    EtwEventWriteTransfer(v20, &EventDescriptor, 0LL, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
