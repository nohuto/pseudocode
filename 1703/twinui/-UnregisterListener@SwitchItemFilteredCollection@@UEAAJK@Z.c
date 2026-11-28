/*
 * XREFs of ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800EE5D0
 * Callers:
 *     ?UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x180133000 (-UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterListener(
        SwitchItemFilteredCollection *this,
        unsigned int dwCookie)
{
  return ObservableObjectArray::UnregisterListener(this, dwCookie);
}
