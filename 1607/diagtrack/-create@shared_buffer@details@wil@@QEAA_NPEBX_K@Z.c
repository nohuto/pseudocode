/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x18004AA24
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004A66C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x18007F910 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     memcpy_s @ 0x18004A92C (memcpy_s.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x18004A9E0 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004AA98 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

bool __fastcall wil::details::shared_buffer::create(wil::details::shared_buffer *this, const void *Source, rsize_t a3)
{
  int *v6; // rax
  int *v7; // rdi

  if ( !a3 )
  {
    wil::details::shared_buffer::reset(this);
LABEL_6:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  v6 = (int *)malloc(a3 + 4);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    if ( Source )
      memcpy_s(v6 + 1, a3, Source, a3);
    wil::details::shared_buffer::assign(this, v7, a3);
    goto LABEL_6;
  }
  return (char)v6;
}
