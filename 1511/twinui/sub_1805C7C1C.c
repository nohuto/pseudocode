/*
 * XREFs of sub_1805C7C1C @ 0x1805C7C1C
 * Callers:
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805C7D7C @ 0x1805C7D7C (sub_1805C7D7C.c)
 *     sub_1805C8150 @ 0x1805C8150 (sub_1805C8150.c)
 */

__int64 __fastcall sub_1805C7C1C(__int64 a1, __int64 a2)
{
  signed __int32 v2; // edi
  char v3; // si
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v6; // rcx
  int v7; // edx
  int v8; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *(_BYTE *)(a1 + 80) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( *(_QWORD *)(a1 + 168)
         || (ThreadpoolTimer = CreateThreadpoolTimer(sub_1805C8000, (PVOID)*(unsigned int *)(a1 + 64), 0LL),
             (*(_QWORD *)(a1 + 168) = ThreadpoolTimer) != 0LL)
         || (v2 = sub_1800B1F90(), v2 >= 0) )
  {
    LOBYTE(a2) = v3;
    if ( (unsigned __int8)sub_1805C7D7C(a1, a2) )
    {
      if ( (*(_BYTE *)(a1 + 164) & 2) == 0 )
      {
        if ( is_mul_ok((int)msPeriod, 0x2710uLL) )
        {
          v6 = *(_TP_TIMER **)(a1 + 168);
          v2 = 0;
          pftDueTime = (_FILETIME)(-10000LL * (int)msPeriod);
          SetThreadpoolTimer(v6, &pftDueTime, msPeriod, *(&msPeriod + 1));
          *(_BYTE *)(a1 + 164) |= 2u;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1805C8150(v8, v7, msPeriod, *(&msPeriod + 1), *(_DWORD *)(a1 + 160), *(_BYTE *)(a1 + 164) & 1);
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
    else if ( (*(_BYTE *)(a1 + 164) & 2) != 0 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 168), 0LL, 0, 0);
      *(_BYTE *)(a1 + 164) &= ~2u;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659680);
    }
  }
  return (unsigned int)v2;
}
