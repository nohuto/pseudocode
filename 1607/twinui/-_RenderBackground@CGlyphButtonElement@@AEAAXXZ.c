/*
 * XREFs of ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800B1C58
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800B1A50 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180434450 (-v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z.c)
 * Callees:
 *     ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800A7940 (-IsHotTracked@CSwitchItemElement@@UEAA_NXZ.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::_RenderBackground(CGlyphButtonElement *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, GUID *, CSwitchItemElement **); // rax
  int v4; // eax
  __int64 v5; // rdx
  bool (__fastcall *v6)(CSwitchItemElement *); // rax
  char IsHotTracked; // al
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64, __int64, __int64); // rax
  CSwitchItemElement *v10; // rcx
  __int64 v11; // rcx
  CSwitchItemElement *v12; // [rsp+40h] [rbp+8h] BYREF
  CGlyphButtonElement *v13; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 47) )
  {
    v12 = 0LL;
    v2 = *((_QWORD *)this + 46);
    v3 = *(__int64 (__fastcall **)(__int64, GUID *, CSwitchItemElement **))(*(_QWORD *)v2 + 24LL);
    if ( (char *)v3 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v4 = WeakReference::CWeakReference<CSwitchItemElement>::Get(v2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v12);
    else
      v4 = v3(v2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v12);
    if ( v4 >= 0 )
    {
      if ( (*((_BYTE *)this + 348) & 1) != 0
        || ((v6 = *(bool (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v12 + 32LL),
             v6 != CSwitchItemElement::IsHotTracked)
          ? (IsHotTracked = ((__int64 (*)(void))v6)())
          : (IsHotTracked = CSwitchItemElement::IsHotTracked(v12)),
            IsHotTracked) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 47) + 32LL))(
          *((_QWORD *)this + 47),
          v5,
          0LL,
          0LL);
        v11 = *((_QWORD *)this + 47);
        v13 = this;
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), CGlyphButtonElement **))(*(_QWORD *)v11 + 80LL))(
          v11,
          LambdaCustomPaintProc<_lambda_9bdd028452c62575aae0b508394ce8a3_,ID2D1DeviceContext *>,
          &v13);
      }
      else
      {
        v8 = *((_QWORD *)this + 47);
        v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 32LL);
        if ( v9 == CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(v8, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
        else
          v9(v8, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
      }
    }
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
