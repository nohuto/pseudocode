/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z @ 0x1803A36FC
 * Callers:
 *     ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z @ 0x1803A36B0 (-SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetFileNameLabelWidth(CAppControlsModuleInner *this, int a2)
{
  const struct tagRECT *Padding; // rdi
  struct DirectUI::Value *v6; // [rsp+30h] [rbp-18h] BYREF

  Padding = DirectUI::Element::GetPadding(this, &v6);
  DirectUI::Value::Release(v6);
  if ( !*((_DWORD *)this + 53) )
    *((_DWORD *)this + 53) = Padding->left;
  DirectUI::Element::SetPadding(this, a2 + *((_DWORD *)this + 53), Padding->top, Padding->right, Padding->bottom);
  return 0LL;
}
