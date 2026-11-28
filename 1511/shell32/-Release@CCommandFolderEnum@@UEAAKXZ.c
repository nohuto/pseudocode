/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x18013BCF0
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18017B410 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
