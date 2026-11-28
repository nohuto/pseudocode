/*
 * XREFs of ?GetTargetView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1805AE4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTargetView(CAppLayoutOperation *this, struct IApplicationView **a2)
{
  struct IApplicationView **v2; // rbx

  *a2 = 0LL;
  v2 = (struct IApplicationView **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 6);
    *a2 = *v2;
  }
  return 0LL;
}
