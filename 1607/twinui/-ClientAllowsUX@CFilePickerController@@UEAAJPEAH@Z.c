/*
 * XREFs of ?ClientAllowsUX@CFilePickerController@@UEAAJPEAH@Z @ 0x180494740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::ClientAllowsUX(CFilePickerController *this, int *a2)
{
  int v2; // eax

  v2 = 0;
  if ( !*((_BYTE *)this + 288) )
    v2 = *(_DWORD *)(*((_QWORD *)this + 33) + 112LL);
  *a2 = v2;
  return 0LL;
}
