/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1803C4070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800A5AD0 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsProjectedView(
        CProjectionManager *this,
        IAppLayoutItem *pApp,
        int *pfProjectedView)
{
  BOOL IsProjectedView; // ecx
  __int64 result; // rax

  IsProjectedView = CProjectingAppList::IsProjectedView(
                      (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
                      pApp);
  result = 0LL;
  *pfProjectedView = IsProjectedView;
  return result;
}
