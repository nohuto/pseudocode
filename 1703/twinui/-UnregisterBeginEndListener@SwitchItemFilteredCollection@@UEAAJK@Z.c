/*
 * XREFs of ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800EE420
 * Callers:
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x180132FF0 (-UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterBeginEndListener(
        SwitchItemFilteredCollection *this,
        unsigned int dwCookie)
{
  return ObservableObjectArray::UnregisterBeginEndListener(this, dwCookie);
}
