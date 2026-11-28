/*
 * XREFs of ?CreateFrameWithWrapper@FrameFactory@@UEAAJPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802A9980
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFrameWrapper@@UIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationFrameWrapper@@$$QEAPEAUIApplicationFrame@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1802A9774 (--$MakeAndInitialize@VFrameWrapper@@UIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEAUIPrivi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FrameFactory::CreateFrameWithWrapper(FrameFactory *this, struct IApplicationFrameWrapper **a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  char v8; // al
  __int128 v10; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-18h] BYREF
  char v12; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IApplicationFrame *v14; // [rsp+70h] [rbp+20h] BYREF
  struct IPrivilegedPresentationOperations *v15; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationFrame *v16; // [rsp+88h] [rbp+38h] BYREF

  v14 = 0LL;
  v4 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v4 + 24LL))(v4, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)&v10 = (char *)this - 24;
    *((_QWORD *)&v10 + 1) = &v14;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v11, &v10);
    v15 = (struct IPrivilegedPresentationOperations *)*((_QWORD *)this + 2);
    v16 = v14;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<FrameWrapper,IApplicationFrameWrapper,IApplicationFrame *,IPrivilegedPresentationOperations *>(
           a2,
           &v16,
           &v15);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14F,
        (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
        (const char *)(unsigned int)v7);
      v8 = v12;
    }
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v11[0] + 48LL) + 32LL))(
        *(_QWORD *)(v11[0] + 48LL),
        *(_QWORD *)v11[1]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return v6;
}
