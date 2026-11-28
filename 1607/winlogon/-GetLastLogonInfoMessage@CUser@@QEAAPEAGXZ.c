/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14005C56C
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140043A60 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r14
  const FILETIME *v3; // rbx
  int v4; // edi
  CMachine *v5; // rcx
  DWORD LastError; // eax
  unsigned __int16 v7; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v10; // eax
  unsigned __int16 v11; // dx
  _WORD *lpTimeStr; // rax
  _WORD *v13; // rsi
  DWORD v14; // eax
  unsigned __int16 v15; // dx
  unsigned int DateFormatW; // eax
  int v17; // ebx
  _WORD *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // esi
  _WORD *v24; // rax
  const FILETIME *v25; // rcx
  unsigned int v26; // eax
  int v27; // esi
  void *v28; // r12
  unsigned int v29; // eax
  int v30; // esi
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // esi
  void *v36; // r12
  unsigned __int16 *String; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rbx
  int v45; // edi
  int v46; // edi
  int v47; // edi
  int v48; // edi
  unsigned __int16 *v49; // rdi
  _WORD *v50; // r12
  void *v52; // [rsp+30h] [rbp-C8h]
  _WORD *v53; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v54; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v55; // [rsp+50h] [rbp-A8h]
  int v56; // [rsp+58h] [rbp-A0h]
  _WORD *v57; // [rsp+60h] [rbp-98h] BYREF
  LPVOID v58; // [rsp+68h] [rbp-90h] BYREF
  LPVOID v59; // [rsp+70h] [rbp-88h] BYREF
  LPVOID v60; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v61; // [rsp+80h] [rbp-78h] BYREF
  __int64 v62; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v63; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v54 = 0LL;
  v2 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v57 = 0LL;
  v61 = 0LL;
  v53 = 0LL;
  v58 = 0LL;
  v62 = *((_QWORD *)this + 14);
  if ( !v62 )
    v62 = *((_QWORD *)this + 11);
  LocalTime.wYear = 0;
  *(_QWORD *)&LocalTime.wMonth = 0LL;
  *(_DWORD *)&LocalTime.wMinute = 0;
  LocalTime.wMilliseconds = 0;
  Time.wYear = 0;
  *(_QWORD *)&Time.wMonth = 0LL;
  *(_DWORD *)&Time.wMinute = 0;
  Time.wMilliseconds = 0;
  v3 = (const FILETIME *)((char *)this + 408);
  if ( *((_QWORD *)this + 51) )
  {
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_DWORD *)this + 106) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x86u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( *((_DWORD *)this + 106) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x89u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x85u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v19 = -1LL;
  }
  else
  {
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v7 = 138;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v7 = 139;
LABEL_39:
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
        LastError);
      v5 = WPP_GLOBAL_Control;
LABEL_153:
      v49 = v54;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 140;
LABEL_50:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v10);
      v5 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v55;
      goto LABEL_153;
    }
    lpTimeStr = WLAlloc(2LL * TimeFormatW);
    v13 = lpTimeStr;
    v59 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 141;
LABEL_57:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v14);
      v5 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v55;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, 0LL, 0);
    v17 = DateFormatW;
    if ( !DateFormatW )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 142;
      goto LABEL_57;
    }
    v18 = WLAlloc(2LL * DateFormatW);
    v57 = v18;
    if ( !v18 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, v18, v17) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 143;
      goto LABEL_57;
    }
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( v57[v20] );
    v21 = -1LL;
    do
      ++v21;
    while ( v13[v21] );
    v22 = (unsigned int)(v20 + 2 + v21);
    v23 = v22;
    v24 = WLAlloc(2 * v22);
    v53 = v24;
    if ( !v24 )
      goto LABEL_151;
    StringCchPrintfW(v24, v23, L"%s %s", v57, v59);
  }
  v25 = (const FILETIME *)((char *)this + 416);
  if ( *((_QWORD *)this + 52) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v25 )
  {
    v36 = v58;
  }
  else
  {
    if ( !FileTimeToSystemTime(v25, &SystemTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 144;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 145;
      goto LABEL_50;
    }
    v26 = GetTimeFormatW(0x800u, 0, &Time, 0LL, 0LL, 0);
    v27 = v26;
    if ( !v26 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 146;
      goto LABEL_57;
    }
    v28 = WLAlloc(2LL * v26);
    v60 = v28;
    if ( !v28 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &Time, 0LL, (LPWSTR)v28, v27) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 147;
      goto LABEL_50;
    }
    v29 = GetDateFormatW(0x800u, 2u, &Time, 0LL, 0LL, 0);
    v30 = v29;
    if ( !v29 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 148;
      goto LABEL_57;
    }
    v31 = WLAlloc(2LL * v29);
    v61 = v31;
    if ( !v31 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &Time, 0LL, v31, v30) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 149;
      goto LABEL_50;
    }
    v32 = -1LL;
    do
      ++v32;
    while ( v61[v32] );
    v33 = -1LL;
    do
      ++v33;
    while ( *((_WORD *)v28 + v33) );
    v34 = (unsigned int)(v32 + 2 + v33);
    v35 = v34;
    v36 = WLAlloc(2 * v34);
    v58 = v36;
    if ( !v36 )
      goto LABEL_151;
    StringCchPrintfW((unsigned __int16 *)v36, v35, L"%s %s", v61, v60);
  }
  String = AllocAndLoadString(v4, (HANDLE *)this);
  v54 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v55;
    goto LABEL_144;
  }
  v38 = -1LL;
  do
    ++v38;
  while ( String[v38] );
  v56 = v38;
  v39 = -1LL;
  do
    ++v39;
  while ( *(_WORD *)(v62 + 2 * v39) );
  v40 = v39 + v38;
  v56 = v40;
  v41 = -1LL;
  do
    ++v41;
  while ( *(_WORD *)(*((_QWORD *)this + 54) + 2 * v41) );
  v42 = (unsigned int)(v41 + v40 + 1);
  v56 = v42;
  if ( v4 == 2033 )
  {
    do
      ++v19;
    while ( v53[v19] );
    v42 = (unsigned int)(v19 + v42);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v43 = -1LL;
      do
        ++v43;
      while ( v53[v43] );
      LODWORD(v42) = v43 + v42;
      v56 = v42;
      do
        ++v19;
      while ( *((_WORD *)v36 + v19) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v19;
      while ( *((_WORD *)v36 + v19) );
    }
    v56 = v19 + v42;
    v42 = (unsigned int)(v19 + v42 + 20);
  }
  v56 = v42;
LABEL_138:
  v44 = (unsigned int)v42;
  v2 = (unsigned __int16 *)WLAlloc(2 * v42);
  v63 = v2;
  if ( !v2 )
  {
LABEL_144:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v45 = v4 - 2032;
  if ( !v45 )
    goto LABEL_150;
  v46 = v45 - 1;
  if ( !v46 )
  {
    v50 = v53;
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 54), v53);
    goto LABEL_149;
  }
  v47 = v46 - 1;
  if ( !v47 )
  {
    v52 = v36;
    v50 = v53;
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 54), v53, v52, *((_DWORD *)this + 106));
LABEL_149:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v48 = v47 - 1;
  if ( v48 )
  {
    if ( v48 != 1 )
      goto LABEL_144;
LABEL_150:
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 54));
    goto LABEL_146;
  }
  v49 = v54;
  StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 54), v36, *((_DWORD *)this + 106));
LABEL_146:
  v5 = WPP_GLOBAL_Control;
LABEL_154:
  v50 = v53;
LABEL_155:
  if ( v59 )
  {
    UHHeapFree(&v59);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v60 )
  {
    UHHeapFree(&v60);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v57 )
  {
    UHHeapFree((LPVOID *)&v57);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v61 )
  {
    UHHeapFree((LPVOID *)&v61);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v50 )
  {
    UHHeapFree((LPVOID *)&v53);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v58 )
  {
    UHHeapFree(&v58);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v49 )
  {
    UHHeapFree((LPVOID *)&v54);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v5 + 2), 0x96u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v2);
  return v2;
}
