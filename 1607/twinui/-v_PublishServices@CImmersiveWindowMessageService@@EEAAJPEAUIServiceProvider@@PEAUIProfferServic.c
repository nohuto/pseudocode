/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180109810
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18014CC80 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 0;
  v5 = SHCreateWorkerWindowW(CImmersiveWindowMessageService::s_MessageMsgWndProc, 0LL, 0LL, 0LL, 0LL, (char *)this - 32);
  *((_QWORD *)this + 23) = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
