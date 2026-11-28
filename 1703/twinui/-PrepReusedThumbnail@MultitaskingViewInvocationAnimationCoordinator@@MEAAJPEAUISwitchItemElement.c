/*
 * XREFs of ?PrepReusedThumbnail@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@@Z @ 0x180332B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewInvocationAnimationCoordinator::PrepReusedThumbnail(
        MultitaskingViewInvocationAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompThumbnail *thumbnail)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = (_QWORD *)((__int64 (__fastcall *)(ISwitchItemElement *, Microsoft::WRL::ComPtr<ITaskService> *, IDCompThumbnail *))switchItem->AsElement)(
                   switchItem,
                   &v8,
                   thumbnail);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v3 + 504LL))(*v3, v4, 0LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v5);
  return (unsigned int)v5;
}
