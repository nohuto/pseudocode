/*
 * XREFs of IppRemoveMfeUnderLock @ 0x1C0162AF8
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C002CCC4 (IppMfeSetTimeOut.c)
 *     IppDeleteMfes @ 0x1C00A1724 (IppDeleteMfes.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C0161EB0 (IppDeleteMfeSetUnderLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppDereferenceMfe @ 0x1C0161F00 (IppDereferenceMfe.c)
 */

__int64 __fastcall IppRemoveMfeUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rdx
  __int64 *v5; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
  *(_DWORD *)(v2 + 44) -= *(_DWORD *)(a1 + 136);
  result = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    v4 = *(__int64 **)(a1 + 8);
    if ( *(_QWORD *)(result + 8) != a1 || *v4 != a1 )
      __fastfail(3u);
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
    v5 = (__int64 *)(a1 + 64);
    *(_QWORD *)(a1 + 8) = a1;
    *(_QWORD *)a1 = a1;
    _InterlockedDecrement((volatile signed __int32 *)v2);
    if ( (__int64 *)*v5 != v5 )
      TtStopTimer(*(_QWORD *)(v2 + 32), v5);
    return IppDereferenceMfe(a1);
  }
  return result;
}
