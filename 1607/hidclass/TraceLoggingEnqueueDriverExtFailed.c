/*
 * XREFs of TraceLoggingEnqueueDriverExtFailed @ 0x1C000D34C
 * Callers:
 *     EnqueueDriverExt @ 0x1C0023204 (EnqueueDriverExt.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0007488 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D868 (_TlgWrite.c)
 */

void __fastcall TraceLoggingEnqueueDriverExtFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-19h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  int *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  _DWORD *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  __int64 v10; // [rsp+80h] [rbp+37h]
  _DWORD v11[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C001A010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v4 = -1073741438;
      v6 = &v4;
      v8 = v11;
      v10 = *(_QWORD *)v2->Data4;
      v11[0] = LOWORD(v2->Data1);
      v7 = 4LL;
      v9 = 2LL;
      v11[1] = 0;
      TlgWrite(0LL, &unk_1C00164DC, v2, v3, 5u, &pData);
    }
  }
}
