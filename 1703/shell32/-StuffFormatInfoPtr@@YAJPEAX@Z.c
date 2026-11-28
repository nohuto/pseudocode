/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801F0CD0
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EEC20 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803A9478 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_1805F14C0);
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
  dword_1805F14B8 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_1805F14B8;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_1805F14C0);
  return Error;
}
