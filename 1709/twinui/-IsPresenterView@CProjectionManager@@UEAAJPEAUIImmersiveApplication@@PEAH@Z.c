/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18038E9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038E8C4 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsPresenterView(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        int *pfPresenterView)
{
  int IsPresenterView; // ecx
  __int64 result; // rax

  IsPresenterView = CProjectingAppList::IsPresenterView((CProjectingAppList *)&this->_dwGITCookie, pApp);
  result = 0LL;
  *pfPresenterView = IsPresenterView;
  return result;
}
