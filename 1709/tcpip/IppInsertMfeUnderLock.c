/*
 * XREFs of IppInsertMfeUnderLock @ 0x1C017FC84
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C017F244 (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     IppStartMfeTimer @ 0x1C0180360 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppInsertMfeUnderLock(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v1 + 712);
  v4 = *(_QWORD *)(v3 + 8)
     + 16
     * ((unsigned __int16)tcpxsum(
                            0,
                            *(const char **)(a1 + 24),
                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6LL)) & (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 4) - 1));
  v5 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    __fastfail(3u);
  *(_QWORD *)a1 = v5;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(v5 + 8) = a1;
  *(_QWORD *)v4 = a1;
  _InterlockedIncrement((volatile signed __int32 *)v3);
  result = IppStartMfeTimer(a1);
  *(_DWORD *)(a1 + 16) = 1;
  return result;
}
