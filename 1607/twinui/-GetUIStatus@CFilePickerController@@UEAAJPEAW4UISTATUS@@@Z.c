/*
 * XREFs of ?GetUIStatus@CFilePickerController@@UEAAJPEAW4UISTATUS@@@Z @ 0x180497380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetUIStatus(CFilePickerController *this, enum UISTATUS *a2)
{
  if ( *(_DWORD *)(*((_QWORD *)this + 33) + 112LL) )
  {
    if ( *((_BYTE *)this + 289) )
      *(_DWORD *)a2 = (*((_BYTE *)this + 290) != 0) + 2;
    else
      *(_DWORD *)a2 = 1;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return 0LL;
}
