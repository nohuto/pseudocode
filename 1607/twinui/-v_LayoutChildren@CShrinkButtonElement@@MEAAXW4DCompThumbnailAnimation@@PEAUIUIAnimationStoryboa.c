/*
 * XREFs of ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180270940
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180432E60 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800AEA44 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1802709D8 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 */

void __fastcall CShrinkButtonElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // r10
  int v6; // ecx
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 52);
  v7[0] = v3;
  v7[1] = v6;
  v7[2] = v3 + 1;
  v7[3] = v6 + 1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, v7, a2, a3);
  if ( *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 232)
    || *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) != *(_DWORD *)(a1 + 236) )
  {
    CShrinkButtonElement::_RecreateShrinkableVisual((struct tagSIZE *)a1);
  }
  CShrinkButtonElement::_SetShrink((CShrinkButtonElement *)a1);
}
