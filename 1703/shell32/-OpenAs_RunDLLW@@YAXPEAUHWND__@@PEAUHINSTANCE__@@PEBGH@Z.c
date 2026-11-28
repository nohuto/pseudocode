/*
 * XREFs of ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A7D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801A8A20 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A8A94 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

void __fastcall OpenAs_RunDLLW(HWND a1, HINSTANCE a2, const unsigned __int16 *a3)
{
  HRESULT v5; // esi
  OPEN_AS_INFO_FLAGS v6; // ebx
  _openasinfo v7; // [rsp+20h] [rbp-40h] BYREF
  void **v8; // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  pcRef = 0;
  ppunk = 0LL;
  v5 = SHCoInitialize();
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v8 = &CProcessAndThreadRefHost::`vftable';
  SetProcessReference(ppunk);
  v7.pcszClass = 0LL;
  v7.pcszFile = a3;
  v6 = 15;
  if ( PathIsURLW(a3) )
    v6 = 207;
  v7.oaifInFlags = v6;
  _OpenWithDialogImmersive(a1, &v7);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
  if ( !v5 )
    CoUninitialize();
  v8 = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
}
