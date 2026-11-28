/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ff0c26792a1d6c27f6c595be7f30d031__&___ptr64_::Run @ 0x180034820
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180034690 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18007AEC0 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ff0c26792a1d6c27f6c595be7f30d031______ptr64_::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModePositioner::Initialize(*(TabletModePositioner **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C4u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v1);
}
