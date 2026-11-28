/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801A8A20
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x1801A74E0 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A7D90 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CThreadRefHost::WaitForRefs(CThreadRefHost *this)
{
  tagMSG Msg; // [rsp+20h] [rbp-48h] BYREF

  SHSetThreadRef(0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  while ( *((_DWORD *)this + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
