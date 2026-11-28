/*
 * XREFs of ??DIterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AV?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@XZ @ 0x1800D1930
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800D180C (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800F4CFC (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> *__fastcall ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::operator*(
        ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *this,
        Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> *result)
{
  IGlobalRudeWindowNotifications *ptr; // rcx

  ptr = this->m_currentObject.ptr_;
  result->ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  return result;
}
