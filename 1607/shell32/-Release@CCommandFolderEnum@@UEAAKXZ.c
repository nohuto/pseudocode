/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x18002CEF0
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1801BAD90 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
