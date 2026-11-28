/*
 * XREFs of ??1CUADBLog@@MEAA@XZ @ 0x1804CEDB8
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804CEEE0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18008DE54 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180221C84 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  HLOCAL *v2; // rbx
  int v3; // esi

  *(_QWORD *)this = &CUADBLog::`vftable';
  v2 = (HLOCAL *)((char *)this + 96);
  v3 = 0;
  do
  {
    if ( *v2 )
    {
      LocalFree(*v2);
      *v2 = 0LL;
      *((_DWORD *)v2 - 2) = 0;
    }
    ++v3;
    v2 += 69;
  }
  while ( (unsigned __int64)v3 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0LL, 0);
  if ( *((_QWORD *)this + 149) )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 149);
  }
}
