/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18038E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsProjectedView(
        CProjectionManager *this,
        IAppLayoutItem *pApp,
        int *pfProjectedView)
{
  BOOL IsProjectedView; // ecx
  __int64 result; // rax

  IsProjectedView = CProjectingAppList::IsProjectedView((CProjectingAppList *)&this->_dwGITCookie, pApp);
  result = 0LL;
  *pfProjectedView = IsProjectedView;
  return result;
}
