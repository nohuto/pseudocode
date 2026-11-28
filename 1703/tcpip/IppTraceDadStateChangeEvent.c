/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C0089D44
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qbqqqqq @ 0x1C016A668 (Template_qbqqqqq.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  __int16 v8; // di
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  _BYTE v13[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (unsigned int)dword_1C01E4FD4;
  if ( (dword_1C01E4FD4 & 2) != 0 )
  {
    v8 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v8, (__int64)v13, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C01DE0A4 == 1 )
    {
      result = (unsigned int)dword_1C01E4FD4;
      if ( (dword_1C01E4FD4 & 2) != 0 )
      {
        v9 = SOCKADDR_SIZE(v8);
        return Template_qbqqqqq(v11, (_DWORD)v10, v12, v9, (__int64)v13, *(_DWORD *)(v12 + 8), *v10, a2, a3, a4);
      }
    }
  }
  return result;
}
