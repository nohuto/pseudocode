/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x18004A380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDefFolderMenu::GetWindow(CDefFolderMenu *this, HWND *a2)
{
  HWND v2; // r8
  int result; // eax

  v2 = (HWND)*((_QWORD *)this + 13);
  result = 0;
  if ( !v2 )
    return IUnknown_GetParentWindow(*((struct IUnknown **)this - 6), a2);
  *a2 = v2;
  return result;
}
