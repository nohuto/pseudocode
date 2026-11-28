/*
 * XREFs of ?Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z @ 0x1804BE460
 * Callers:
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1804BEB48 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSetSlideshowState::Init(
        volatile signed __int32 **this,
        struct CFileSource *a2,
        const unsigned __int16 *a3)
{
  char **v4; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = (char **)(this + 1);
  result = 0LL;
  *this = (volatile signed __int32 *)a2;
  *v4 = 0LL;
  if ( !a3 )
    goto LABEL_10;
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)v4, (__int64)a2, a3, v6, v7, v4);
  if ( (int)result >= 0 )
  {
LABEL_10:
    if ( *this )
      _InterlockedIncrement(*this);
    else
      return 1LL;
  }
  return result;
}
