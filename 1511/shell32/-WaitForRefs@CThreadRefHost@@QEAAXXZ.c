/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x180229F20
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x180228E60 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1802294B0 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CThreadRefHost::WaitForRefs(CRecycleBinManager **this)
{
  tagMSG Msg; // [rsp+20h] [rbp-48h] BYREF

  SHSetThreadRef(0LL);
  SafeRelease<IUnknown>(this + 2);
  while ( *((_DWORD *)this + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
