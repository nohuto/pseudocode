/*
 * XREFs of ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18029D390
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18029E39C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029E794 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029E884 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_984dad146dbc1aa94bf62103c046d76c___ @ 0x180294290 (Windows--Internal--ComTaskPool--QueueTask__lambda_984dad146dbc1aa94bf62103c046d76c___.c)
 */

__int64 __fastcall MenuSection::Invoke(MenuSection *this, Windows::Internal::TaskOptions itemId, const wchar_t *appId)
{
  unsigned int callbackCallingContext; // r8d
  HRESULT v4; // eax
  unsigned int v5; // ebx
  MenuSection::Invoke::__l4::<lambda_984dad146dbc1aa94bf62103c046d76c> v7; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7.appId = appId;
  callbackCallingContext = this->_callbackCallingContext;
  v7.__this = this;
  v7.itemId = itemId;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_984dad146dbc1aa94bf62103c046d76c___(
         (Windows::Internal::TaskApartment)this,
         itemId,
         callbackCallingContext,
         &v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x50u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v4);
  return v5;
}
