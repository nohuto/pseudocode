/*
 * XREFs of ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z @ 0x180455000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180070E74 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 */

__int64 __fastcall TabletModePositionerManager::UnregisterForAppLayoutChanges(
        TabletModePositionerManager *this,
        unsigned int cookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, cookie);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x76u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
    v2);
  return v3;
}
