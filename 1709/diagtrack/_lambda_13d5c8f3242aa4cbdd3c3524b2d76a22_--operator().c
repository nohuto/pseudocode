/*
 * XREFs of _lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator() @ 0x180063D0C
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A8CC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

char __fastcall lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r10
  __int64 *v3; // r10
  __int64 v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v1 = *a1;
  if ( **a1 < 0 && hProvider > 2u )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL);
    if ( (_BYTE)v1 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, **(LPCWSTR **)(v2 + 8));
      v4 = *v3;
      v12 = 0;
      v10 = v4;
      v11 = 4;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1801DF7EE,
                     v5,
                     v6,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
