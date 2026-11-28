/*
 * XREFs of ?GetPrivilegedPresentationOperations@TabletModePositionerManager@@UEAAJPEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x18041A250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModePositionerManager::GetPrivilegedPresentationOperations(
        TabletModePositionerManager *this,
        IPrivilegedPresentationOperations **privilegedPresentationOperations)
{
  IPrivilegedPresentationOperations **v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IPrivilegedPresentationOperations **)&this->gap50;
  if ( *(_QWORD *)&this->gap50 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap50);
    *privilegedPresentationOperations = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x84u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
