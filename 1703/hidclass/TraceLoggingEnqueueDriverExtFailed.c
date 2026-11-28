/*
 * XREFs of TraceLoggingEnqueueDriverExtFailed @ 0x1C000F2B4
 * Callers:
 *     EnqueueDriverExt @ 0x1C0028680 (EnqueueDriverExt.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingEnqueueDriverExtFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-29h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  int *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  _DWORD *v8; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  __int64 v10; // [rsp+80h] [rbp+27h]
  _DWORD v11[6]; // [rsp+88h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_1C001F010 > 5 )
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
      TlgWrite(0LL, &unk_1C001AC3C, v2, v3, 5u, &pData);
    }
  }
}
