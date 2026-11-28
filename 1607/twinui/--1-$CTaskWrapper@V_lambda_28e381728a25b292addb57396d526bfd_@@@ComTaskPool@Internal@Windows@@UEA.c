/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x18026FFEC
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800823E0 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     _lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_ @ 0x180275664 (_lambda_28e381728a25b292addb57396d526bfd_--__lambda_28e381728a25b292addb57396d526bfd_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::~CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
