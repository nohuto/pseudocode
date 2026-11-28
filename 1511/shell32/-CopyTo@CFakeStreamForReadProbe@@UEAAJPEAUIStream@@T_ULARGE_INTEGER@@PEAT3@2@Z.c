/*
 * XREFs of ?CopyTo@CFakeStreamForReadProbe@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x18045FD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFakeStreamForReadProbe::CopyTo(
        CFakeStreamForReadProbe *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  if ( a4 )
    a4->QuadPart = 0LL;
  if ( a5 )
    a5->QuadPart = 0LL;
  *((_BYTE *)this + 40) = 1;
  return 2147500033LL;
}
