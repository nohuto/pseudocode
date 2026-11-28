/*
 * XREFs of ?_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z @ 0x18039E0E4
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18039E058 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsWindowReady@@YAHPEAUHWND__@@@Z @ 0x1803996D0 (-IsWindowReady@@YAHPEAUHWND__@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnOuterRequestResize(CMVPEditControl *this, HWND a2, const struct _reqresize *a3)
{
  RECT rc; // xmm0
  __int64 v7; // rsi
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( (*((_BYTE *)this + 704) & 0x10) == 0 && IsWindowReady(a2) )
  {
    GetClientRect(a2, &Rect);
    if ( !EqualRect(&Rect, &a3->rc) )
    {
      *((_BYTE *)this + 704) |= 0x10u;
      rc = a3->rc;
      v7 = *((_QWORD *)this + 10);
      *(RECT *)((char *)this + 664) = rc;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
      PostMessageW(
        *((HWND *)this + 43),
        0x401u,
        *((_DWORD *)this + 168) - *((_DWORD *)this + 166),
        *((_DWORD *)this + 169) - *((_DWORD *)this + 167));
      *((_BYTE *)this + 704) &= ~0x10u;
    }
  }
}
