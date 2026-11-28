/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800584E4
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800586D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBan.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800586F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800586F0.c)
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x18005A148 (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     DSA_Create @ 0x18009E4B0 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CreateInstance(ZBID zbid, IBandWorkArea **ppBWA)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *v4; // rbx
  CBandWorkArea *v5; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *v6; // rax
  bool v7; // cl
  unsigned int v8; // edi
  _DSA *v9; // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  *ppBWA = 0LL;
  v4 = 0LL;
  v5 = (CBandWorkArea *)operator new(0x110uLL, &std::nothrow);
  v7 = 0;
  if ( v5 )
  {
    CBandWorkArea::CBandWorkArea(v5, zbid);
    v4 = v6;
    if ( v6 )
      v7 = 1;
  }
  v8 = !v7 ? 0x8007000E : 0;
  if ( v7 )
  {
    v9 = g_pfn_DSA_Create(4, 1);
    *(_QWORD *)&v4[1].gap8 = v9;
    v8 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      QueryInterface = v4->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                      v4,
                      &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                      (void **)ppBWA);
      else
        Interface = QueryInterface(v4, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92, (void **)ppBWA);
      v8 = Interface;
    }
  }
  if ( v4 )
  {
    Release = v4->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release(v4);
    else
      Release(v4);
  }
  return v8;
}
