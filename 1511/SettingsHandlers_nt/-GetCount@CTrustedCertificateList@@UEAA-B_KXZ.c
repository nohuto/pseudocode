/*
 * XREFs of ?GetCount@CTrustedCertificateList@@UEAA?B_KXZ @ 0x18023E7A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

unsigned __int64 __fastcall CTrustedCertificateList::GetCount(CTrustedCertificateList *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x14u, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids);
  }
  return *((_QWORD *)this + 9);
}
