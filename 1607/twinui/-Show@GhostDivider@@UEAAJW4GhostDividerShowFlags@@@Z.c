/*
 * XREFs of ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z @ 0x1803DD550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800138A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Solidify@GhostDivider@@UEAAXXZ @ 0x1803DD670 (-Solidify@GhostDivider@@UEAAXXZ.c)
 */

__int64 __fastcall GhostDivider::Show(GhostDivider *a1, char a2)
{
  unsigned int v3; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v14);
  v14 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_8;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v5);
  *v6 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ad40a3d6588798e2e5bb6594e13f754d_,_lambda_8282e43d19605b8bda0fa017156e9de9_>::`vftable';
  v6[3] = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v6)(
         v6,
         &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
         &v14);
  (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  if ( v7 < 0 )
  {
LABEL_8:
    v10 = (unsigned int)v7;
    v11 = 128LL;
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(**((_QWORD **)a1 + 7) + 32LL))(
         *((_QWORD **)a1 + 7),
         v8,
         4 * (a2 & 1u),
         v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 131LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)v10);
    v3 = v7;
    goto LABEL_10;
  }
  if ( (a2 & 2) != 0 )
    GhostDivider::Solidify(a1);
LABEL_10:
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v14);
  return v3;
}
