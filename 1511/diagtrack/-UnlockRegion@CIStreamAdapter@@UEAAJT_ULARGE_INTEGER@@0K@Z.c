/*
 * XREFs of ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180103060
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::UnlockRegion(
        CIStreamAdapter *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_f0c8565c712d959dd60b71960224f63b_Traceguids);
  return 2147500033LL;
}
