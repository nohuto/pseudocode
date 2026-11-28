/*
 * XREFs of ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801643E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::UnlockRegion(
        CIStreamAdapter *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_f9bf8d43b2aa3303eec6312484b5ac70_Traceguids);
  return 2147500033LL;
}
