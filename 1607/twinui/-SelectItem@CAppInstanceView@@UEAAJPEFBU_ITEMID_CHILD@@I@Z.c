/*
 * XREFs of ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18046A340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046015C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x180467A68 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18046B714 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SelectItem(CAppInstanceView *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v5; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  PCWSTR v7; // rax
  const unsigned __int16 *v8; // rdi
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  _BYTE *v12; // [rsp+40h] [rbp-28h]
  VARIANT varIn; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v11 = -2LL;
  if ( a3 )
  {
    if ( a3 == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else if ( *((_QWORD *)this + 30) )
  {
    v14 = 0LL;
    v12 = v10;
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)v10,
                                                          (CAppInstanceView *)((char *)this + 240));
    v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(v6, &v14);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int128 *, VARIANT *))(**((_QWORD **)this + 27)
                                                                                                  + 136LL))(
             *((_QWORD *)this + 27),
             a2,
             &PKEY_ItemId,
             &varIn);
      if ( v5 >= 0 )
      {
        v7 = VariantToStringWithDefault(&varIn, 0LL);
        v8 = (const unsigned __int16 *)v7;
        if ( v7 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v14 + 48LL))(v14, v7);
          if ( v5 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((IUnknown **)this - 4) )
            v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 32), v8);
        }
        else
        {
          v5 = -2147024809;
        }
        VariantClear(&varIn);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v5;
}
