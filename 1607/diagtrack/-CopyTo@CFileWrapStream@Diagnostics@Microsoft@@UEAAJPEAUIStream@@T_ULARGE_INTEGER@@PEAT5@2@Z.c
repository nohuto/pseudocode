/*
 * XREFs of ?CopyTo@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT5@2@Z @ 0x1800A0310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFileWrapStream::CopyTo(
        Microsoft::Diagnostics::CFileWrapStream *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  if ( a4 )
    a4->QuadPart = 0LL;
  if ( a5 )
    a5->QuadPart = 0LL;
  return 2147500033LL;
}
