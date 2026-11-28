/*
 * XREFs of ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x1803D23F0
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803CB2AC (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803CB370 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CObservableItemCollection::RuntimeClassInitialize(CObservableItemCollection *this)
{
  struct INotificationDispatcher **v1; // rbx

  v1 = (struct INotificationDispatcher **)((char *)this + 328);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 41);
  return CNotificationDispatcher::GetForCurrentThread(v1);
}
