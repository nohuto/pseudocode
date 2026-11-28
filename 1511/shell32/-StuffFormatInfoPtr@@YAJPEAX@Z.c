/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18024BB10
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180249EB0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18041B6DC (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_18070E9F0);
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
  dword_18070E9E8 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_18070E9E8;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_18070E9F0);
  return Error;
}
