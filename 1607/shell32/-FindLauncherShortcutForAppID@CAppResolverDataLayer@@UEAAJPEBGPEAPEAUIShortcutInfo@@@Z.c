/*
 * XREFs of ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800FAFA0
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_10c576fe4d4ce1c094108db42c1140c9_::operator() @ 0x18017F844 (_lambda_10c576fe4d4ce1c094108db42c1140c9_--operator().c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FB1A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FB210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCShortcutInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D6E4 (--1-$ComPtr@VCShortcutInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CAppResolverDataLayer::FindLauncherShortcutForAppID(
        CAppResolverDataLayer *this,
        const unsigned __int16 *a2,
        struct IShortcutInfo **a3)
{
  __int64 v4; // r14
  __int64 v7; // rax
  int v8; // ecx
  int v9; // ebp
  int v10; // esi
  __int64 v11; // r9
  __int64 v12; // rdi
  int v13; // ebx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  const WCHAR *v20; // r8
  int v21; // eax
  __int64 v23; // rax
  __int64 v24; // rsi
  _DWORD *v25; // rax
  _DWORD *v26; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v27; // rcx
  void (*v28)(void); // rax
  __int64 (__fastcall *v29)(_DWORD *, GUID *, struct IShortcutInfo **); // rax
  unsigned int Interface; // eax
  unsigned int v31; // edi
  void (__fastcall *v32)(_DWORD *); // rax
  __int64 v33; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( !a2 )
    return 2147943568LL;
  v7 = *(_QWORD *)(v4 + 32);
  v8 = v7 ? *(_DWORD *)(v7 + 72) : 0;
  if ( v8 <= 0 )
    return 2147943568LL;
  v9 = v8 - 1;
  v10 = 0;
  if ( v8 - 1 < 0 )
    return 2147943568LL;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v4 + 16);
    v12 = 0LL;
    v13 = v10 + (v9 - v10) / 2;
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(v4 + 32);
      v15 = v14 ? *(_DWORD *)(v14 + 72) : 0;
      if ( v13 < v15 )
      {
        v16 = *(unsigned int *)(v14 + 68);
        v17 = (_DWORD)v16 == -1 ? 0LL : v11 + v16;
        v18 = *(unsigned int *)(v17 + 4LL * v13);
        if ( (_DWORD)v18 != -1 )
          v12 = v11 + v18;
      }
    }
    v19 = *(unsigned int *)(v12 + 44);
    if ( (_DWORD)v19 == -1 )
      v20 = 0LL;
    else
      v20 = (const WCHAR *)(v11 + v19);
    v21 = CompareStringOrdinal(a2, -1, v20, -1, 1) - 2;
    if ( v21 < 0 )
    {
      v9 = v13 - 1;
      goto LABEL_19;
    }
    if ( v21 <= 0 )
      break;
    v10 = v13 + 1;
LABEL_19:
    if ( v10 > v9 )
      return 2147943568LL;
  }
  if ( !v12 )
    return 2147943568LL;
  v23 = *((_QWORD *)this + 2);
  v33 = 0LL;
  v24 = *(_QWORD *)(v23 + 16);
  *a3 = 0LL;
  v25 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v26 = v25;
  if ( v25 )
  {
    v27 = Microsoft::WRL::Details::ModuleBase::module_;
    v25[3] = 1;
    *(_QWORD *)v25 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShortcutInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v27 )
    {
      v28 = *(void (**)(void))(*(_QWORD *)v27 + 8LL);
      if ( (char *)v28 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
      else
        v28();
    }
    *(_QWORD *)v26 = &CShortcutInfo::`vftable';
    *((_QWORD *)v26 + 3) = v24;
    *((_QWORD *)v26 + 2) = v12;
    v29 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, struct IShortcutInfo **))v26;
    if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v26,
                    &GUID_bc53bd3f_6d65_4fe4_a768_68dcba0b89e5,
                    a3);
    else
      Interface = v29(v26, &GUID_bc53bd3f_6d65_4fe4_a768_68dcba0b89e5, a3);
    v31 = Interface;
    v32 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v26 + 16LL);
    if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v26);
    else
      v32(v26);
    return v31;
  }
  else
  {
    Microsoft::WRL::ComPtr<CShortcutInfo>::~ComPtr<CShortcutInfo>(&v33);
    return 2147942414LL;
  }
}
