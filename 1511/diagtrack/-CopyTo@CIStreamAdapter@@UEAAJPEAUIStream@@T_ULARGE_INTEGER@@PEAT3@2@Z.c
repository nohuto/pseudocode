/*
 * XREFs of ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180102D40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::CopyTo(
        CIStreamAdapter *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_f0c8565c712d959dd60b71960224f63b_Traceguids);
  return 2147500033LL;
}
