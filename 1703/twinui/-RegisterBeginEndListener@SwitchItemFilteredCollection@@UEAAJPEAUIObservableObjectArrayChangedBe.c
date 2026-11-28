/*
 * XREFs of ?RegisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800EE5C0
 * Callers:
 *     ?RegisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x180132F90 (-RegisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterBeginEndListener(
        SwitchItemFilteredCollection *this,
        IObservableObjectArrayChangedBeginEnd *pListener,
        unsigned int *pdwCookie)
{
  return ObservableObjectArray::RegisterBeginEndListener(this, pListener, pdwCookie);
}
