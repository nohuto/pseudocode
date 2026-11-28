/*
 * XREFs of ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x1803F7880
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803F0B2C (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803F0BEC (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CObservableItemCollection::RuntimeClassInitialize(CObservableItemCollection *this)
{
  struct INotificationDispatcher **v1; // rbx

  v1 = (struct INotificationDispatcher **)((char *)this + 328);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 41);
  return CNotificationDispatcher::GetForCurrentThread(v1);
}
