/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18003EFC0
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079BA0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        IServiceProvider *__formal,
        IProfferService *a3)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax

  v4 = 0;
  v5 = SHCreateWorkerWindowW(
         CImmersiveWindowMessageService::s_MessageMsgWndProc,
         0LL,
         0LL,
         0LL,
         0LL,
         &this[-1]._rgPowerSetting._celem);
  this->_eventSinks._spaSinks._celem = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
