/*
 * XREFs of TraceLoggingZwOpenKeyFailed @ 0x1C000D324
 * Callers:
 *     HidpGetFastResumeDisableState @ 0x1C00234F8 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingZwOpenKeyFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-19h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  int *v7; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  _DWORD *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+80h] [rbp+37h]
  _DWORD v12[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C001A010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v5 = (int)v2;
      v7 = &v5;
      v9 = v12;
      v11 = *(_QWORD *)v3->Data4;
      v12[0] = LOWORD(v3->Data1);
      v8 = 4LL;
      v10 = 2LL;
      v12[1] = 0;
      TlgWrite(v2, &unk_1C0016502, v3, v4, 5u, &pData);
    }
  }
}
