/*
 * XREFs of ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1801456D0
 * Callers:
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x1801E6090 (-UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterBeginEndListener(
        SwitchItemFilteredCollection *this,
        unsigned int a2)
{
  return ObservableObjectArray::UnregisterBeginEndListener(this, a2);
}
