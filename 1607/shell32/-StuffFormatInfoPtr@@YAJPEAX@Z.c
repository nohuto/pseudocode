/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802A8370
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A6280 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180436910 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_1806C0610);
  v3 = dwTlsIndex;
  if ( dwTlsIndex )
    goto LABEL_11;
  v3 = TlsAlloc();
  dwTlsIndex = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dwTlsIndex;
  }
  dword_1806C0608 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_1806C0608;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_1806C0610);
  return Error;
}
