/*
 * XREFs of TraceLoggingRevisionMismatch @ 0x1C000F438
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingRevisionMismatch(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-39h] BYREF
  int v6; // [rsp+34h] [rbp-35h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-29h] BYREF
  int *v8; // [rsp+60h] [rbp-9h]
  __int64 v9; // [rsp+68h] [rbp-1h]
  int *v10; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  _DWORD *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  __int64 v14; // [rsp+90h] [rbp+27h]
  _DWORD v15[6]; // [rsp+98h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_1C001F010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v5 = 1;
      v8 = &v5;
      v10 = &v6;
      v12 = v15;
      v14 = *(_QWORD *)v3->Data4;
      v15[0] = LOWORD(v3->Data1);
      v6 = (int)v4;
      v9 = 4LL;
      v11 = 4LL;
      v13 = 2LL;
      v15[1] = 0;
      TlgWrite(v2, &unk_1C001ABA8, v3, v4, 6u, &pData);
    }
  }
}
