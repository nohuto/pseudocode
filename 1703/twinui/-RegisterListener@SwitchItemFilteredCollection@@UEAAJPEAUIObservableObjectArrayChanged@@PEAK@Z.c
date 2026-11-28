/*
 * XREFs of ?RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800EE5E0
 * Callers:
 *     ?RegisterListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x180132FA0 (-RegisterListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChanged@@PEAK@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterListener(
        SwitchItemFilteredCollection *this,
        IObservableObjectArrayChanged *pListener,
        unsigned int *pdwCookie)
{
  return ObservableObjectArray::RegisterListener(this, pListener, pdwCookie);
}
