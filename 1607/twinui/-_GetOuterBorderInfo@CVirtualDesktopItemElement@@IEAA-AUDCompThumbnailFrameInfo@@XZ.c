/*
 * XREFs of ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18043297C
 * Callers:
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432D7C (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180012288 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

float *__fastcall CVirtualDesktopItemElement::_GetOuterBorderInfo(__int64 a1, float *a2)
{
  int v2; // eax
  int v5; // eax
  int v6; // esi
  unsigned int v7; // ecx
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 380);
  a2[1] = 0.0;
  a2[2] = 0.0;
  *(_DWORD *)a2 = v2;
  LOBYTE(v5) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  v6 = v5;
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused((CMultitaskingViewElementBase *)a1) )
  {
    a2[2] = 1.0;
    v7 = 178;
LABEL_10:
    *((_DWORD *)a2 + 1) = CImmersiveColor::GetColor(v7);
    return a2;
  }
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 56LL))(*(_QWORD *)(a1 + 776)) )
  {
    a2[2] = 1.0;
    v7 = 184;
    if ( v6 )
      v7 = 185;
    goto LABEL_10;
  }
  LOBYTE(v8) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  if ( v8 || *(_DWORD *)(a1 + 904) )
  {
    a2[2] = HighContrastAwareOpacity<float>::operator float((float *)(a1 + 396));
    v7 = 187;
    goto LABEL_10;
  }
  a2[2] = 0.0;
  return a2;
}
