/*
 * XREFs of ?IsRestrictedAppActive@BroadcastDVRComponent@@UEAAJPEAE@Z @ 0x1801EE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::IsRestrictedAppActive(
        BroadcastDVRComponent *this,
        bool *pfRestrictedAppActive)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( pfRestrictedAppActive )
  {
    *pfRestrictedAppActive = this->_dwActiveRestrictedApps != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1B1u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
