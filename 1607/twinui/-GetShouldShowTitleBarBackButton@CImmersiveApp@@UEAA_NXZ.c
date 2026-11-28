/*
 * XREFs of ?GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ @ 0x180098F80
 * Callers:
 *     _lambda_4dbb30731e1cb4b517ffd4972428404c_::operator() @ 0x1800BE8C8 (_lambda_4dbb30731e1cb4b517ffd4972428404c_--operator().c)
 * Callees:
 *     ?GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ @ 0x18009AAB0 (-GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ.c)
 */

bool __fastcall CImmersiveApp::GetShouldShowTitleBarBackButton(CImmersiveApp *this)
{
  bool result; // al
  CTaskWindow *v2; // rcx
  __int64 (*v3)(void); // rax

  result = 0;
  if ( *((_QWORD *)this + 34) )
  {
    v2 = (CTaskWindow *)**((_QWORD **)this + 33);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 88LL);
    if ( (char *)v3 == (char *)CTaskWindow::GetShouldShowTitleBarBackButton )
      return CTaskWindow::GetShouldShowTitleBarBackButton(v2);
    else
      return v3();
  }
  return result;
}
