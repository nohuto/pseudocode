/*
 * XREFs of IppSetRouteInPath @ 0x1C0051CB0
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C0051B14 (IppSetNextHopInPathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 */

__int64 __fastcall IppSetRouteInPath(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  bool v5; // bl
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 216);
  if ( result == a2 )
  {
    if ( a2 )
    {
      v8 = a2;
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return IppFreeRoute(&v8);
    }
  }
  else
  {
    v5 = 0;
    if ( result )
    {
      v6 = *(_DWORD *)(a1 + 208);
      if ( v6 )
      {
        if ( !*(_BYTE *)(a1 + 128) )
        {
          if ( !*(_DWORD *)(result + 116) && v6 > *(_DWORD *)(result + 120) )
          {
            --*(_DWORD *)(result + 132);
            ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 128LL);
          }
          *(_BYTE *)(a1 + 128) = 1;
        }
        v7 = *(_QWORD *)(a1 + 216);
        *(_BYTE *)(a1 + 129) = 0;
        --*(_DWORD *)(v7 + 124);
      }
      IppDereferenceRoute(*(_QWORD *)(a1 + 216));
    }
    *(_QWORD *)(a1 + 216) = a2;
    if ( a2 && *(_DWORD *)(a1 + 208) )
      ++*(_DWORD *)(a2 + 124);
    result = *(_QWORD *)(a1 + 216);
    if ( result )
      v5 = *(_QWORD *)(result + 144) == 0LL;
    *(_BYTE *)(a1 + 41) ^= (*(_BYTE *)(a1 + 41) ^ (16 * v5)) & 0x10;
  }
  return result;
}
