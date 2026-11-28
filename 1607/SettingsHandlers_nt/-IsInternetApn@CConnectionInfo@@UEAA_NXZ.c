/*
 * XREFs of ?IsInternetApn@CConnectionInfo@@UEAA_NXZ @ 0x1802B13D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 */

bool __fastcall CConnectionInfo::IsInternetApn(CConnectionInfo *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x26u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
  }
  return *((_BYTE *)this + 97);
}
