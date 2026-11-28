/*
 * XREFs of ?Release@CObservableItemCollectionVectorChangedEventArgs@@UEAAKXZ @ 0x1803F74C0
 * Callers:
 *     ?Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ @ 0x1801BBB80 (-Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorChangedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
