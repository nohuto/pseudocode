/*
 * XREFs of ?GetVolumeLabel@CShellDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x1802C7E80
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetVolumeLabel(
        CControlPanelCategoryFolder **this,
        unsigned __int16 *a2,
        UINT a3,
        int *a4,
        unsigned int *a5)
{
  HRESULT result; // eax
  __int64 v7; // rcx

  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  result = DisplayNameOfW(this[2], this[3], 1LL, a2, a3);
  if ( result >= 0 && a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    *a5 = v7;
  }
  return result;
}
