/*
 * XREFs of ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x180017940
 * Callers:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180017740 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::CConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int *v8; // rdi
  unsigned int *v9; // rsi
  unsigned int v11; // eax
  int TickCount64; // eax
  unsigned int v13; // edx
  unsigned int v14; // ecx
  const WCHAR *v15; // rdx
  __int64 v16; // r10
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  unsigned int v19; // [rsp+38h] [rbp-A9h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-A5h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-99h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp-79h] BYREF
  char *v23; // [rsp+78h] [rbp-69h]
  __int64 v24; // [rsp+80h] [rbp-61h]
  char *v25; // [rsp+88h] [rbp-59h]
  __int64 v26; // [rsp+90h] [rbp-51h]
  char *v27; // [rsp+98h] [rbp-49h]
  __int64 v28; // [rsp+A0h] [rbp-41h]
  bool *v29; // [rsp+A8h] [rbp-39h]
  __int64 v30; // [rsp+B0h] [rbp-31h]
  bool *v31; // [rsp+B8h] [rbp-29h]
  __int64 v32; // [rsp+C0h] [rbp-21h]
  int *v33; // [rsp+C8h] [rbp-19h]
  __int64 v34; // [rsp+D0h] [rbp-11h]
  unsigned int *v35; // [rsp+D8h] [rbp-9h]
  __int64 v36; // [rsp+E0h] [rbp-1h]
  char v37; // [rsp+130h] [rbp+4Fh] BYREF
  char v38; // [rsp+138h] [rbp+57h] BYREF
  char v39; // [rsp+140h] [rbp+5Fh] BYREF

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v8 = a7;
  v9 = a8;
  *a7 = -1;
  *v9 = 0;
  v11 = *((_DWORD *)this + 10);
  v19 = v11;
  if ( a4 )
  {
    if ( v11 < *((_DWORD *)this + 12) )
      v11 = *((_DWORD *)this + 12);
    v19 = v11;
  }
  if ( a3 )
  {
    if ( v11 < *((_DWORD *)this + 11) )
      v11 = *((_DWORD *)this + 11);
    v19 = v11;
    if ( a2 )
    {
      if ( v11 < *((_DWORD *)this + 13) )
        v11 = *((_DWORD *)this + 13);
      v19 = v11;
    }
  }
  if ( a6 )
  {
    if ( v11 < *((_DWORD *)this + 15) )
      v11 = *((_DWORD *)this + 15);
    v19 = v11;
  }
  if ( a5 )
  {
    if ( v11 < *((_DWORD *)this + 14) )
      v11 = *((_DWORD *)this + 14);
    v19 = v11;
  }
  TickCount64 = GetTickCount64();
  v13 = v19;
  v14 = TickCount64 - *(_DWORD *)this;
  v20 = v14;
  if ( v14 >= v19 )
  {
    *v8 = 0;
    *v9 = 0;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v15 = (const WCHAR *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v15 = *(const WCHAR **)v15;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v15);
      v24 = 1LL;
      v25 = &v38;
      v23 = &v37;
      v27 = &v39;
      v29 = &a5;
      v31 = &a6;
      v33 = (int *)&v20;
      v35 = &v19;
      v26 = 1LL;
      v28 = 1LL;
      v30 = 1LL;
      v32 = 1LL;
      v34 = v16;
      v36 = v16;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CED9, v17, v18, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    *v9 = *((_DWORD *)this + 16);
    *v8 = v13 - v14;
  }
}
