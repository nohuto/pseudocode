/*
 * XREFs of ??$_Uninitialized_copy@PEAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAPEAV12@U?$_Wrap_alloc@V?$allocator@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAPEAV10@00AEAU?$_Wrap_alloc@V?$allocator@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18007796C
 * Callers:
 *     ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007783C (-_Growmap@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>>>(
        void *Src,
        __int64 a2,
        void *a3)
{
  return (__int64)memmove(a3, Src, 8 * ((a2 - (__int64)Src) >> 3)) + 8 * ((a2 - (__int64)Src) >> 3);
}
