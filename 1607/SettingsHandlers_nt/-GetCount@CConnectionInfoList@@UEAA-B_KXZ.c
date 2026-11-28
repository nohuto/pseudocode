/*
 * XREFs of ?GetCount@CConnectionInfoList@@UEAA?B_KXZ @ 0x1802AFB40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 */

unsigned __int64 __fastcall CConnectionInfoList::GetCount(CConnectionInfoList *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_cd27ecf05ba63765edefcb0cf4046e7f_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x14u, &WPP_cd27ecf05ba63765edefcb0cf4046e7f_Traceguids);
  }
  return *((_QWORD *)this + 9);
}
