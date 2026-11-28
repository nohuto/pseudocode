/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x180270E34
 * Callers:
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180278CC0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x180270DF0 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

bool __fastcall wil::details::shared_buffer::create(void **this, const void *Source, void *a3)
{
  int *v6; // rax
  int *v7; // rdi

  if ( !a3 )
  {
    wil::details::shared_buffer::reset(this);
LABEL_7:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  v6 = (int *)malloc((size_t)a3 + 4);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    if ( Source )
      memcpy_s(v6 + 1, (const rsize_t)a3, Source, (const rsize_t)a3);
    wil::details::shared_buffer::assign(this, v7, a3);
    goto LABEL_7;
  }
  return (char)v6;
}
