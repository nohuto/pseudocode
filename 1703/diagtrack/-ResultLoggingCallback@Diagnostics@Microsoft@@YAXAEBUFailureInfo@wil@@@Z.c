/*
 * XREFs of ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18005E2C0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18005E080 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallback(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  _BYTE *v8; // rax
  char v9; // cl
  unsigned __int32 v10; // esi
  __int64 v11; // rbx
  __int16 CurrentThreadId; // di
  __int16 v13; // r14
  __int64 v14; // xmm1_8
  int v15; // eax
  __int64 v16; // rbx
  ULONGLONG TickCount64; // rax
  DWORD v18; // eax
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // r10
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v25; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  int v28; // [rsp+58h] [rbp-B0h]
  char pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v30[16]; // [rsp+88h] [rbp-80h] BYREF
  char *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  int *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  char *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  DWORD *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  char *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  char v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v42[16]; // [rsp+F8h] [rbp-10h] BYREF
  char v43[16]; // [rsp+108h] [rbp+0h] BYREF

  if ( (qword_18024C348 - qword_18024C340) / 40 )
  {
    v3 = *((_QWORD *)this + 6);
    v26 = 0uLL;
    v27 = 0LL;
    v28 = 0;
    LODWORD(v26) = *((_DWORD *)this + 1);
    DWORD1(v26) = *(_DWORD *)this;
    DWORD2(v26) = *((_DWORD *)this + 14);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_BYTE *)(v3 + v4) );
      if ( v4 < 0xF )
        v5 = v4;
      else
        v5 = 15LL;
      v6 = 16LL;
      v7 = v4 + v3 - v5 - ((_QWORD)&v26 + 12);
      v8 = (char *)&v26 + 12;
      while ( v6 != -2147483630 )
      {
        v9 = v8[v7];
        if ( !v9 )
          break;
        *v8++ = v9;
        if ( !--v6 )
        {
          --v8;
          break;
        }
      }
      *v8 = 0;
    }
    else
    {
      BYTE12(v26) = 0;
    }
    v10 = _InterlockedExchangeAdd(dword_18024C358, 1u);
    v11 = (qword_18024C348 - qword_18024C340) / 40;
    CurrentThreadId = GetCurrentThreadId();
    v13 = _InterlockedIncrement((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence);
    v14 = v27;
    v15 = v28;
    v16 = qword_18024C340 + 40LL * (v10 % (unsigned int)v11);
    *(_OWORD *)(v16 + 12) = v26;
    *(_QWORD *)(v16 + 28) = v14;
    *(_DWORD *)(v16 + 36) = v15;
    TickCount64 = GetTickCount64();
    *(_WORD *)(v16 + 8) = v13;
    *(_WORD *)(v16 + 10) = CurrentThreadId;
    *(_QWORD *)v16 = TickCount64;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v30, *((LPCSTR *)this + 6));
    v24 = *(_DWORD *)this;
    v33 = &v24;
    v35 = (char *)this + 60;
    v31 = (char *)this + 56;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 4LL;
    v18 = GetCurrentThreadId();
    v19 = &pwsz;
    v38 = 4LL;
    v25 = v18;
    v40 = 4LL;
    v37 = &v25;
    v39 = (char *)this + 4;
    if ( *((_QWORD *)this + 2) )
      v19 = (const WCHAR *)*((_QWORD *)this + 2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v19);
    v20 = byte_1801A5432;
    if ( *((_QWORD *)this + 4) )
      v20 = (const CHAR *)*((_QWORD *)this + 4);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v20);
    if ( *((_QWORD *)this + 5) )
      v21 = (const CHAR *)*((_QWORD *)this + 5);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v21);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C923E, v22, v23, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
