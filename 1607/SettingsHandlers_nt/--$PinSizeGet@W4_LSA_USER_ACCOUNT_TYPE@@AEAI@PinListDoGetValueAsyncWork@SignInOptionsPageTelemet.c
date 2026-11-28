/*
 * XREFs of ??$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@AEAI@Z @ 0x1801FC904
 * Callers:
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x180204FC0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::PinSizeGet<enum _LSA_USER_ACCOUNT_TYPE,unsigned int &>(
        __int64 a1,
        int *a2,
        int *a3)
{
  struct SignInOptionsPageLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v6 = SignInOptionsPageLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v7, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v9 = *a2;
      v16 = 0;
      v19 = 0;
      v11 = v9;
      v14 = &v11;
      v12 = *a3;
      v17 = &v12;
      v15 = 4;
      v18 = 4;
      LOBYTE(v6) = TlgWrite(
                     v8,
                     &unk_18037D4AE,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
