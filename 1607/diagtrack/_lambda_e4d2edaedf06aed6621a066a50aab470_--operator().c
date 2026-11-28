/*
 * XREFs of _lambda_e4d2edaedf06aed6621a066a50aab470_::operator() @ 0x1800B8F1C
 * Callers:
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

int __fastcall lambda_e4d2edaedf06aed6621a066a50aab470_::operator()(__int64 a1)
{
  int *v1; // rax
  __int64 *v2; // r10
  __int64 v3; // rcx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(int **)a1;
  if ( **(int **)a1 < 0 && (unsigned int)hProvider > 2 && (qword_1801CD860 & 0x100000) != 0 )
  {
    LODWORD(v1) = qword_1801CD868 & 0x100000;
    if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, **(LPCWSTR **)(a1 + 8));
      v3 = *v2;
      v11 = 0;
      v9 = v3;
      v10 = 4;
      LODWORD(v1) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18016E890,
                      v4,
                      v5,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (int)v1;
}
