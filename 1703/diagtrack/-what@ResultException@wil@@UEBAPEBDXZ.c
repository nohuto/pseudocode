/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1800CDC90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18005E5C0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x180062DF4 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1800CD944 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 */

const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil::details::shared_buffer *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  _BYTE Source[1024]; // [rsp+20h] [rbp-1418h] BYREF
  wchar_t Buffer[2048]; // [rsp+420h] [rbp-1018h] BYREF

  v4 = (wil::ResultException *)((char *)this + 184);
  v5 = 0LL;
  if ( !*((_QWORD *)this + 23) )
  {
    wil::GetFailureLogString(Buffer, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    wil::details::StringCchPrintfA((wil::details *)Source, (char *)0x400, "%ws", (const char *)Buffer);
    v6 = -1LL;
    do
      ++v6;
    while ( Source[v6] );
    wil::details::shared_buffer::create(v4, Source, v6 + 1);
  }
  if ( *(_QWORD *)v4 )
    return (const char *)(*(_QWORD *)v4 + 4LL);
  return (const char *)v5;
}
