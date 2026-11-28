/*
 * XREFs of ?SetExtension@CFileExtension@@QEAAJPEBG@Z @ 0x180220A00
 * Callers:
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileExtension::SetExtension(LPWSTR *this, const unsigned __int16 *a2)
{
  return SHStrDupW(a2, this + 1);
}
