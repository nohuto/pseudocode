/*
 * XREFs of ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z @ 0x180026360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z @ 0x18011C780 (-SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::SetPosition(HostedApplication *this, const struct tagRECT *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(ViewWrapperBase *__hidden, const struct tagRECT *); // rax
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ViewWrapperBase *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         (char *)this + 40,
         &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 777LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v8,
      -2);
    goto LABEL_5;
  }
  v5 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, const struct tagRECT *))(*(_QWORD *)v11 + 32LL);
  if ( v5 == ViewWrapperBase::SetPosition )
    v6 = ViewWrapperBase::SetPosition(v11, a2);
  else
    v6 = v5(v11, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 778LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return v4;
}
