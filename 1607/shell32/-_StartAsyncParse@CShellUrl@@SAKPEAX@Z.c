/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18018CFC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18018D028 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18018D074 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CShellUrl **this)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  HRESULT v4; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_ShellUrl_AsyncParseThread_Start);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    CShellUrl::AsyncParse(this[2], (struct CAsyncParseInitData *)this);
    if ( !v4 )
      CoUninitialize();
  }
  if ( this )
    CAsyncParseInitData::`scalar deleting destructor'((CAsyncParseInitData *)this, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_ShellUrl_AsyncParseThread_Stop);
  return 0LL;
}
