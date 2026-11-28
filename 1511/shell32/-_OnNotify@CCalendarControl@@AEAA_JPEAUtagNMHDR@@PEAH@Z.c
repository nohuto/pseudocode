/*
 * XREFs of ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x1803A14E8
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1A20 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnFocus@CCalendarControl@@AEAAXH@Z @ 0x1803A13B8 (-_OnFocus@CCalendarControl@@AEAAXH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x1803A16FC (-_SiteCommit@CCalendarControl@@AEAAXH@Z.c)
 */

__int64 __fastcall CCalendarControl::_OnNotify(CCalendarControl *this, struct tagNMHDR *a2, int *a3)
{
  UINT code; // ecx
  HWND v6; // rcx

  if ( a2->hwndFrom == (HWND)*((_QWORD *)this + 15) )
  {
    code = a2->code;
    if ( code == -759 )
    {
      *((_DWORD *)this + 24) = 1;
      goto LABEL_17;
    }
    if ( code != -753 )
    {
      switch ( code )
      {
        case 0xFFFFFD12:
          if ( *((_DWORD *)this + 34) <= 1u )
            goto LABEL_17;
          break;
        case 0xFFFFFD13:
          break;
        case 0xFFFFFD16:
          *((_DWORD *)this + 24) = 1;
LABEL_11:
          CCalendarControl::_SiteCommit(this, 0);
LABEL_17:
          *a3 = 1;
          return 0LL;
        default:
          if ( code + 8 <= 1 && *((_DWORD *)this + 34) <= 1u )
            CCalendarControl::_OnFocus(this, code == -7);
          goto LABEL_17;
      }
      v6 = (HWND)*((_QWORD *)this + 14);
      *((_DWORD *)this + 24) = 1;
      *((_QWORD *)this + 47) = SetTimer(v6, 1uLL, 0xFAu, 0LL);
      goto LABEL_17;
    }
    if ( !*((_DWORD *)this + 24) )
      goto LABEL_17;
    goto LABEL_11;
  }
  return 0LL;
}
