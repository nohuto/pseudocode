/*
 * XREFs of ?SendConsolidated@CTaskWindow@@UEAAXW4WINDOW_CONSOLIDATED_FLAGS@@@Z @ 0x1802AB0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=1
ULONG __fastcall CTaskWindow::SendConsolidated(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  ULONG result; // eax
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    result = (unsigned int)WPP_GLOBAL_Control;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
      v8 = a2;
      result = WPP_SF_qd(
                 *((_QWORD *)WPP_GLOBAL_Control + 2),
                 0xBu,
                 &WPP_08d2a2acfeda30bdbd34b9097db1670e_Traceguids,
                 v6,
                 v8);
    }
    *(_BYTE *)(a1 + 92) = 1;
    *(_DWORD *)(a1 + 96) = a2;
  }
  else
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
      v7 = a2;
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_08d2a2acfeda30bdbd34b9097db1670e_Traceguids, v4, v7);
    }
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
      (_QWORD *)(a1 + 48),
      &v9);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2);
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  return result;
}
