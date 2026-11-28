/*
 * XREFs of ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1804328E0
 * Callers:
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432D7C (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180012288 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

float *__fastcall CVirtualDesktopItemElement::_GetInnerBorderInfo(__int64 a1, float *a2)
{
  int v2; // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 376);
  a2[1] = 0.0;
  *(_DWORD *)a2 = v2;
  a2[2] = 1.0;
  LOBYTE(v5) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  if ( v5
    || *(_DWORD *)(a1 + 904)
    || CMultitaskingViewElementBase::_ShouldRenderAsFocused((CMultitaskingViewElementBase *)a1)
    || *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 56LL))(*(_QWORD *)(a1 + 776)) )
  {
    *((_DWORD *)a2 + 1) = CImmersiveColor::GetColor(0xB7u);
  }
  else
  {
    *((_DWORD *)a2 + 1) = CImmersiveColor::GetColor(0xBAu);
    a2[2] = HighContrastAwareOpacity<float>::operator float((float *)(a1 + 388));
  }
  return a2;
}
