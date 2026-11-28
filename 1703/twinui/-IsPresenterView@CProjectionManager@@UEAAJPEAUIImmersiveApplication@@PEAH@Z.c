/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1803C4040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803C3F64 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsPresenterView(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        int *pfPresenterView)
{
  int IsPresenterView; // ecx
  __int64 result; // rax

  IsPresenterView = CProjectingAppList::IsPresenterView(
                      (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
                      pApp);
  result = 0LL;
  *pfPresenterView = IsPresenterView;
  return result;
}
