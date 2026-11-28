/*
 * XREFs of ??0EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180066A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 */

Microsoft::Diagnostics::EventRateInfo *__fastcall Microsoft::Diagnostics::EventRateInfo::EventRateInfo(
        Microsoft::Diagnostics::EventRateInfo *this,
        __int64 a2,
        bool a3)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
                            (__int64)this,
                            a2,
                            a3);
  return this;
}
