/*
 * XREFs of ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1801437C0
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180143E40 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A2FE4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::EndUpdates(CSwitchItemGrid *this)
{
  struct tagPOINT *v2; // rbx
  _QWORD *(__fastcall *v3)(struct tagPOINT *, __int64 *, __int64 *, __int64, unsigned int); // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 180, 0xFFFFFFFF) == 1 )
  {
    v2 = (struct tagPOINT *)((char *)this - 200);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 25) + 304LL))((char *)this - 200)
      && !*((_QWORD *)this - 5) )
    {
      v3 = *(_QWORD *(__fastcall **)(struct tagPOINT *, __int64 *, __int64 *, __int64, unsigned int))(*(_QWORD *)v2 + 272LL);
      if ( (char *)v3 == (char *)CMultitaskingViewElementBase::Navigate )
        CMultitaskingViewElementBase::Navigate(v2, &v4, 0LL, 7LL, 0);
      else
        v3(v2, &v4, 0LL, 7LL, 0);
      if ( v4 )
        (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v2 + 288LL))(v2);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v4);
    }
    CMultitaskingViewElementBase::_LayoutChildren(v2, 0, 0LL);
  }
}
