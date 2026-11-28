/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C01625F4
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C0094418 (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00522E4 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqsqbbxxqqqqqqqq @ 0x1C0163B54 (Template_pqqqsqbbxxqqqqqqqq.c)
 */

__int64 __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v3; // rsi
  int v4; // r14d
  int v5; // r15d
  _BYTE *v6; // r13
  char v7; // bp
  char v8; // r12
  __int64 result; // rax
  int v12; // edx
  int v13; // [rsp+B0h] [rbp-D8h]
  int v14; // [rsp+B4h] [rbp-D4h]
  _BYTE v16[40]; // [rsp+C0h] [rbp-C8h] BYREF
  char v17; // [rsp+E8h] [rbp-A0h] BYREF
  _BYTE v18[4]; // [rsp+F0h] [rbp-98h] BYREF
  _BYTE v19[76]; // [rsp+F4h] [rbp-94h] BYREF

  v13 = 0;
  v3 = 0LL;
  v14 = 4;
  v4 = 0;
  LOBYTE(v5) = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( *(int **)(a2 + 40) == &Ipv4Global )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v8 = v16[4];
      v3 = &v17;
      v7 = v16[8];
      v12 = 0;
      v5 = *(_DWORD *)(a3 + 160);
      goto LABEL_7;
    }
  }
  else
  {
    v14 = 6;
    result = IppGetRouteKeyUnderLock(a3, (__int64)v18);
    if ( (int)result >= 0 )
    {
      v7 = v19[16];
      v4 = 16;
      v12 = 16;
      v6 = v19;
      v13 = 16;
      v3 = (char *)(a3 + 160);
      goto LABEL_7;
    }
  }
  v12 = 0;
LABEL_7:
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
        {
          result = (unsigned int)dword_1C01E4FD4;
          if ( (dword_1C01E4FD4 & 0x40) != 0 )
            return Template_pqqqsqbbxxqqqqqqqq(
                     *(_QWORD *)(a3 + 48),
                     (unsigned int)&IP_ROUTE_DELETED,
                     v14,
                     a3,
                     *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                     v12,
                     v4,
                     *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                     v7,
                     (__int64)v6,
                     (__int64)v3,
                     0,
                     0,
                     0,
                     0,
                     0,
                     0,
                     0,
                     v8,
                     v5,
                     v14);
        }
      }
    }
    else if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
      {
        result = (unsigned int)dword_1C01E4FD4;
        if ( (dword_1C01E4FD4 & 0x80u) != 0 )
          return Template_pqqqsqbbxxqqqqqqqq(
                   *(_DWORD *)(a3 + 104),
                   (unsigned int)&IP_ROUTE_PROPERTY_CHANGE,
                   *(_QWORD *)(a2 + 40),
                   a3,
                   *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                   v13,
                   v4,
                   *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                   v7,
                   (__int64)v6,
                   (__int64)v3,
                   *(_DWORD *)(a3 + 100),
                   *(_DWORD *)(a3 + 104),
                   *(_DWORD *)(a3 + 108),
                   *(_BYTE *)(a3 + 28) & 1,
                   (*(_BYTE *)(a3 + 28) & 8) != 0,
                   (*(_BYTE *)(a3 + 28) & 2) != 0,
                   (*(_BYTE *)(a3 + 28) & 4) != 0,
                   v8,
                   v5,
                   v14);
      }
    }
  }
  else if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
    {
      result = (unsigned int)dword_1C01E4FD4;
      if ( (dword_1C01E4FD4 & 0x40) != 0 )
        return Template_pqqqsqbbxxqqqqqqqq(
                 *(_QWORD *)(a3 + 48),
                 (unsigned int)&IP_ROUTE_CREATED,
                 v14,
                 a3,
                 *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                 v12,
                 v4,
                 *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                 v7,
                 (__int64)v6,
                 (__int64)v3,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 v8,
                 v5,
                 v14);
    }
  }
  return result;
}
