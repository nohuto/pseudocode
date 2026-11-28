/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802D6710
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802D4CB0 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802D4CE4 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CShellUrl **a1)
{
  __int64 v2; // rcx
  HRESULT v3; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_ShellUrl_AsyncParseThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    CShellUrl::AsyncParse(a1[2], (struct CAsyncParseInitData *)a1);
    if ( !v3 )
      CoUninitialize();
  }
  if ( a1 )
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_ShellUrl_AsyncParseThread_Stop);
  return 0LL;
}
