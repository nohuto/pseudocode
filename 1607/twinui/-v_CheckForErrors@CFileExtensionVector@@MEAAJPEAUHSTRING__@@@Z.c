/*
 * XREFs of ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x180524D00
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1805217E0 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

__int64 __fastcall CFileExtensionVector::v_CheckForErrors(CFileExtensionVector *this, HSTRING a2)
{
  return CFileExtensionVector::CheckFileExtension(
           a2,
           *((_DWORD *)this + 21),
           *((_DWORD *)this + 18),
           *((_DWORD *)this + 19),
           *((_DWORD *)this + 20));
}
