/*
 * XREFs of ?RemoveObjectAt@CAgileEnumerableObjectCollection@@UEAAJI@Z @ 0x180287E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::RemoveObjectAt(
        CAgileEnumerableObjectCollection *this,
        unsigned int uiIndex)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::RemoveAtInternal(
           this->_spVector.ptr_,
           uiIndex,
           0);
}
