/*
 * XREFs of ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1801456B0
 * Callers:
 *     ?UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x1801E60A0 (-UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterListener(
        SwitchItemFilteredCollection *this,
        unsigned int a2)
{
  return ObservableObjectArray::UnregisterListener(this, a2);
}
