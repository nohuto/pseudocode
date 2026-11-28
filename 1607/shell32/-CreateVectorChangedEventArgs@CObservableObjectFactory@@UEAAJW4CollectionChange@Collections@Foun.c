/*
 * XREFs of ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foundation@Windows@@IPEAPEAUIVectorChangedEventArgs@345@@Z @ 0x1803F3A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x1803F0D70 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@.c)
 */

__int64 __fastcall CObservableObjectFactory::CreateVectorChangedEventArgs(__int64 a1, int a2, int a3, _QWORD *a4)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
           a4,
           &v5,
           &v6);
}
