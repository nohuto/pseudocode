/*
 * XREFs of ?Release@CTLTStore@@UEAAKXZ @ 0x180251670
 * Callers:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18024FEDC (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x180252D3C (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCTLTStore@@AEAAPEAXI@Z @ 0x18024FF1C (--_GCTLTStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CTLTStore::Release(CTLTStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CTLTStore::`scalar deleting destructor'(this);
  return v1;
}
