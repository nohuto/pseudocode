/*
 * XREFs of ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800B1690
 * Callers:
 *     ?SetEnabled@CGlyphButtonElement@@UEAAX_N@Z @ 0x180014500 (-SetEnabled@CGlyphButtonElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::Repaint(CGlyphButtonElement *this)
{
  char *v1; // rbx
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, GUID *, __int64 *); // rax
  int v4; // eax
  bool (__fastcall *v5)(CSwitchItemElement *); // rdx
  unsigned __int8 (*v6)(void); // rax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64); // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = (char *)this - 200;
  if ( *((_QWORD *)this + 22) )
  {
    v10 = 0LL;
    v2 = *((_QWORD *)v1 + 46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v3 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
    if ( (char *)v3 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v4 = WeakReference::CWeakReference<CSwitchItemElement>::Get(v2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v10);
    else
      v4 = v3(v2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v10);
    if ( v4 < 0 )
      goto LABEL_10;
    if ( (v1[348] & 1) == 0 )
    {
      v5 = CSwitchItemElement::IsHotTracked;
      v6 = *(unsigned __int8 (**)(void))(*(_QWORD *)v10 + 32LL);
      if ( (char *)v6 == (char *)CSwitchItemElement::IsHotTracked )
      {
        if ( *(_DWORD *)(v10 - 128) != 1 )
          goto LABEL_8;
      }
      else if ( !v6() )
      {
LABEL_8:
        v7 = *((_QWORD *)v1 + 47);
        v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 32LL);
        if ( v8 == CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(v7, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
        else
          v8(v7, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
        goto LABEL_10;
      }
    }
    (*(void (__fastcall **)(_QWORD, bool (__fastcall *)(CSwitchItemElement *), _QWORD, _QWORD))(**((_QWORD **)v1 + 47)
                                                                                              + 32LL))(
      *((_QWORD *)v1 + 47),
      v5,
      0LL,
      0LL);
    v9 = *((_QWORD *)v1 + 47);
    v11 = v1;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), char **))(*(_QWORD *)v9 + 80LL))(
      v9,
      LambdaCustomPaintProc<_lambda_9bdd028452c62575aae0b508394ce8a3_,ID2D1DeviceContext *>,
      &v11);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
}
