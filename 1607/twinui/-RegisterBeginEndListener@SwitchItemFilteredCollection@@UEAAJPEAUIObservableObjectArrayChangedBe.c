/*
 * XREFs of ?RegisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1801456E0
 * Callers:
 *     ?RegisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1801E6030 (-RegisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterBeginEndListener(
        ObservableObjectArray *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return ObservableObjectArray::RegisterBeginEndListener(this, a2, a3);
}
