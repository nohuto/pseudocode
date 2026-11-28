/*
 * XREFs of ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x180074550
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::GetImmersiveShellWorkArea(CLayoutManager *this, tagRECT *prcWorkArea)
{
  return !CopyRect(prcWorkArea, (const RECT *)&this->gap60) ? 0x80004005 : 0;
}
