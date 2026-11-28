/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1800A9B2C
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AA7F4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180534470 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

bool __fastcall wil::details::shared_buffer::create(void **this, const void *Source, rsize_t SourceSize)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  if ( !SourceSize )
  {
    wil::details::shared_buffer::reset(this);
LABEL_6:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  v6 = (volatile signed __int32 *)malloc(SourceSize + 4);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    if ( Source )
      memcpy_s((void *const)(v6 + 1), SourceSize, Source, SourceSize);
    wil::details::shared_buffer::reset(this);
    *this = (void *)v7;
    this[1] = (void *)SourceSize;
    _InterlockedIncrement(v7);
    goto LABEL_6;
  }
  return (char)v6;
}
