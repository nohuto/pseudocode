/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1800B9E04
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E8FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x18018C2A0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800B9DC8 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B9E80 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

bool __fastcall wil::details::shared_buffer::create(
        wil::details::shared_buffer *this,
        const void *pData,
        rsize_t cbData)
{
  HANDLE ProcessHeap; // rax
  int *v7; // rax
  int *v8; // rbx

  if ( !cbData )
  {
    wil::details::shared_buffer::reset(this);
LABEL_6:
    LOBYTE(v7) = 1;
    return (char)v7;
  }
  ProcessHeap = GetProcessHeap();
  v7 = (int *)HeapAlloc(ProcessHeap, 0, cbData + 4);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    if ( pData )
      memcpy_s(v7 + 1, cbData, pData, cbData);
    wil::details::shared_buffer::assign(this, v8, cbData);
    goto LABEL_6;
  }
  return (char)v7;
}
