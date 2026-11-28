/*
 * XREFs of ?GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007C2C0
 * Callers:
 *     ?GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007C1E0 (-GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007D680 (-GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 * Callees:
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@UIImmersiveApplicationArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C1AB0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@.c)
 *     ?AddObject@CImmersiveAppArray@@UEAAJPEAUIUnknown@@@Z @ 0x1800C1BB0 (-AddObject@CImmersiveAppArray@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$Make@VCImmersiveAppArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveAppArray@@@12@XZ @ 0x180177B70 (--$Make@VCImmersiveAppArray@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveAppArray@@@12@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::GetImmersiveApplicationArraySafe(
        CApplicationManager *this,
        struct IImmersiveApplicationArray **a2)
{
  CImmersiveAppArray *v4; // rbx
  int v5; // edi
  HRESULT (__fastcall ***v6)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT (__fastcall ***v7)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rsi
  HRESULT (__fastcall *v8)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v9; // eax
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *); // rax
  __int64 (__fastcall *v11)(CImmersiveAppArray *, GUID *, CImmersiveAppArray **); // rax
  void (__fastcall *v12)(CImmersiveAppArray *); // rax
  CImmersiveAppArray *v13; // rbx
  unsigned __int64 v14; // r14
  unsigned __int64 i; // rsi
  struct IUnknown *v16; // rdx
  __int64 (__fastcall *v17)(CImmersiveAppArray *__hidden, struct IUnknown *); // rax
  int v18; // eax
  void (__fastcall *v19)(CImmersiveAppArray *); // rax
  CImmersiveAppArray *v20; // rbx
  __int64 (__fastcall *v21)(CImmersiveAppArray *, GUID *, struct IImmersiveApplicationArray **); // rax
  CImmersiveAppArray *v22; // rbx
  void (__fastcall *v23)(CImmersiveAppArray *); // rax
  int v25; // [rsp+88h] [rbp+48h]
  CImmersiveAppArray *v26; // [rsp+90h] [rbp+50h] BYREF
  CImmersiveAppArray *v27; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Details::Make<CImmersiveAppArray>(&v27);
  v4 = v27;
  v5 = -2147024882;
  if ( v27 )
  {
    *((_QWORD *)v27 + 2) = 0LL;
    v6 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))operator new(
                                                                                                   0x48uLL,
                                                                                                   (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
      v6[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
      v6[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
      *((_DWORD *)v6 + 6) = 1;
      *((_DWORD *)v6 + 7) = 4;
      *((_DWORD *)v6 + 8) = 0;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
      v6[8] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = **v7;
      if ( v8 == CEnumerableObjectCollection::QueryInterface )
        v9 = QISearch(
               v7,
               &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)v4 + 2);
      else
        v9 = v8((CEnumerableObjectCollection *)v7, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)v4 + 2);
      v5 = v9;
      v10 = (__int64 (__fastcall *)(CEnumerableObjectCollection *))(*v7)[2];
      if ( v10 == CEnumerableObjectCollection::Release )
        CEnumerableObjectCollection::Release((CEnumerableObjectCollection *)v7);
      else
        v10((CEnumerableObjectCollection *)v7);
    }
    if ( v5 >= 0 )
    {
      v11 = **(__int64 (__fastcall ***)(CImmersiveAppArray *, GUID *, CImmersiveAppArray **))v4;
      if ( (char *)v11 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v26 = 0LL;
        if ( InlineIsEqualGUID(&GUID_05581915_c410_44c8_819a_f310f6c0ffee, &GUID_05581915_c410_44c8_819a_f310f6c0ffee) )
        {
          v26 = v4;
          v5 = 0;
          (*(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v4 + 8LL))(v4);
        }
        else
        {
          v5 = -2147467262;
        }
      }
      else
      {
        v5 = v11(v4, &GUID_05581915_c410_44c8_819a_f310f6c0ffee, &v26);
      }
    }
  }
  if ( v4 )
  {
    v12 = *(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v12(v4);
  }
  v25 = v5;
  if ( v5 >= 0 )
  {
    v13 = v26;
    if ( v26 )
      (*(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v26 + 8LL))(v26);
    v14 = *((_QWORD *)this + 46);
    for ( i = 0LL; i < v14; ++i )
    {
      v16 = *(struct IUnknown **)(*((_QWORD *)this + 45) + 8 * i);
      v17 = *(__int64 (__fastcall **)(CImmersiveAppArray *__hidden, struct IUnknown *))(*(_QWORD *)v13 + 64LL);
      if ( v17 == CImmersiveAppArray::AddObject )
        v18 = CImmersiveAppArray::AddObject(v13, v16);
      else
        v18 = v17(v13, v16);
      v5 = v18;
      v25 = v18;
      if ( v18 < 0 )
        break;
    }
    if ( v13 )
    {
      v19 = *(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
      else
        v19(v13);
      v5 = v25;
    }
    if ( v5 >= 0 )
    {
      v20 = v26;
      v21 = **(__int64 (__fastcall ***)(CImmersiveAppArray *, GUID *, struct IImmersiveApplicationArray **))v26;
      if ( (char *)v21 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        *a2 = v26;
        (*(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v20 + 8LL))(v20);
        v5 = 0;
      }
      else
      {
        v5 = v21(v26, &GUID_c6ed6dac_8fac_4598_a74c_69020137149c, a2);
      }
    }
  }
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v23 = *(void (__fastcall **)(CImmersiveAppArray *))(*(_QWORD *)v22 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
    else
      v23(v22);
  }
  return (unsigned int)v5;
}
