/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1804AA270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801649FC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsProjectedView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2, int *a3)
{
  BOOL IsProjectedView; // ecx
  __int64 result; // rax

  IsProjectedView = CProjectingAppList::IsProjectedView(this + 8, a2);
  result = 0LL;
  *a3 = IsProjectedView;
  return result;
}
