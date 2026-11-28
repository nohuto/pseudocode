/*
 * XREFs of ?GetPrivilegedPresentationOperations@TabletModePositionerManager@@UEAAJPEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x180525240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModePositionerManager::GetPrivilegedPresentationOperations(
        TabletModePositionerManager *this,
        struct IPrivilegedPresentationOperations **a2)
{
  struct IPrivilegedPresentationOperations **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IPrivilegedPresentationOperations **)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 10);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
