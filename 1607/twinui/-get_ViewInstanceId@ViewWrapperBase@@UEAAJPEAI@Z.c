/*
 * XREFs of ?get_ViewInstanceId@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011C570
 * Callers:
 *     ?GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z @ 0x1800261D0 (-GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z.c)
 *     ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0 (-IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewWrapperBase::get_ViewInstanceId(ViewWrapperBase *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 27);
  return *((_DWORD *)this + 27) == 0 ? 0x80070490 : 0;
}
