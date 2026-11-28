/*
 * XREFs of ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x18001D9E4
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::CConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  unsigned int *v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  char *v12; // rax
  bool v13; // cf
  unsigned int *v14; // rcx
  unsigned int *v15; // rcx
  unsigned int *v16; // rcx
  unsigned int *v17; // rcx
  const WCHAR *v18; // rdx
  _DWORD v19[4]; // [rsp+38h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-51h] BYREF
  char *v22; // [rsp+78h] [rbp-41h]
  int v23; // [rsp+80h] [rbp-39h]
  int v24; // [rsp+84h] [rbp-35h]
  char *v25; // [rsp+88h] [rbp-31h]
  int v26; // [rsp+90h] [rbp-29h]
  int v27; // [rsp+94h] [rbp-25h]
  char *v28; // [rsp+98h] [rbp-21h]
  int v29; // [rsp+A0h] [rbp-19h]
  int v30; // [rsp+A4h] [rbp-15h]
  bool *v31; // [rsp+A8h] [rbp-11h]
  int v32; // [rsp+B0h] [rbp-9h]
  int v33; // [rsp+B4h] [rbp-5h]
  _DWORD *v34; // [rsp+B8h] [rbp-1h]
  int v35; // [rsp+C0h] [rbp+7h]
  int v36; // [rsp+C4h] [rbp+Bh]
  char v37; // [rsp+110h] [rbp+57h] BYREF
  char v38; // [rsp+118h] [rbp+5Fh] BYREF
  char v39; // [rsp+120h] [rbp+67h] BYREF

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v7 = a6;
  v9 = a7;
  *a6 = -1;
  *v9 = 0;
  v10 = *((_DWORD *)this + 10);
  v19[0] = v10;
  if ( a4 )
  {
    v12 = (char *)this + 48;
    v13 = v10 < *((_DWORD *)this + 12);
    v14 = v19;
    if ( v13 )
      v14 = (unsigned int *)v12;
    v10 = *v14;
    v19[0] = *v14;
  }
  if ( a3 )
  {
    v15 = v19;
    if ( v10 < *((_DWORD *)this + 11) )
      v15 = (unsigned int *)((char *)this + 44);
    v10 = *v15;
    v19[0] = *v15;
    if ( a2 )
    {
      v16 = v19;
      if ( v10 < *((_DWORD *)this + 13) )
        v16 = (unsigned int *)((char *)this + 52);
      v10 = *v16;
      v19[0] = *v16;
    }
  }
  if ( a5 )
  {
    v17 = v19;
    if ( v10 < *((_DWORD *)this + 14) )
      v17 = (unsigned int *)((char *)this + 56);
    v10 = *v17;
  }
  v11 = GetTickCount64() - *(_DWORD *)this;
  v19[0] = v11;
  if ( v11 >= v10 )
  {
    *v7 = 0;
    *v9 = 0;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v18 = (const WCHAR *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v18 = *(const WCHAR **)v18;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v18);
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v25 = &v38;
      v28 = &v39;
      v31 = &a5;
      v34 = v19;
      v22 = &v37;
      v23 = 1;
      v26 = 1;
      v29 = 1;
      v32 = 1;
      v35 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A864, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    *v9 = *((_DWORD *)this + 15);
    *v7 = v10 - v11;
  }
}
