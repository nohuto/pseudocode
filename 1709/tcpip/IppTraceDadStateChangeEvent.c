/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C0018D88
 * Callers:
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qbqqqqq @ 0x1C0175AA8 (McTemplateK0qbqqqqq.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  __int16 v8; // di
  UCHAR v9; // al
  _DWORD *v10; // rdx
  __int64 v11; // r8
  _BYTE v12[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (unsigned int)dword_1C01F6F34;
  if ( (dword_1C01F6F34 & 2) != 0 )
  {
    v8 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v8, (__int64)v12, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = (unsigned int)dword_1C01F6F34;
      if ( (dword_1C01F6F34 & 2) != 0 )
      {
        v9 = SOCKADDR_SIZE(v8);
        return McTemplateK0qbqqqqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (_DWORD)v10,
                 v11,
                 v9,
                 (__int64)v12,
                 *(_DWORD *)(v11 + 8),
                 *v10,
                 a2,
                 a3,
                 a4);
      }
    }
  }
  return result;
}
