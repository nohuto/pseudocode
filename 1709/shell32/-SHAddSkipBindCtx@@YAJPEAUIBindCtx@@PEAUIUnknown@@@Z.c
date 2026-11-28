/*
 * XREFs of ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801ACDDC
 * Callers:
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x180087C04 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A9D38 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1802F0D3C (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180354330 (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800700F4 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AAE50 (-CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHAddSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  int CollectionFromSingleObject; // ebx
  const struct _GUID *v5; // rdx
  int v6; // eax
  void *v7; // rcx
  struct IBindCtxVtbl *lpVtbl; // rax
  void *v10; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v11[12]; // [rsp+28h] [rbp-18h] BYREF
  int v12; // [rsp+34h] [rbp-Ch]

  if ( a2 )
  {
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown *))a1->lpVtbl->RegisterObjectParam)(
                                   a1,
                                   L"Skip Binding CLSID",
                                   a2);
    if ( CollectionFromSingleObject >= 0 )
    {
      if ( (int)GetObjectFromBindCtx(a1, L"SkipBindingCLSIDArray", &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v10) >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v10 + 40LL))(v10, a2);
        v7 = v10;
LABEL_7:
        CollectionFromSingleObject = v6;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        return (unsigned int)CollectionFromSingleObject;
      }
      CollectionFromSingleObject = CreateCollectionFromSingleObject(a2, v5, (void **)v11);
      if ( CollectionFromSingleObject >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a1->lpVtbl->RegisterObjectParam)(
               a1,
               L"SkipBindingCLSIDArray",
               *(_QWORD *)v11);
        v7 = *(void **)v11;
        goto LABEL_7;
      }
    }
  }
  else
  {
    *(_DWORD *)v11 = 16;
    *(_QWORD *)&v11[4] = 0LL;
    v12 = 0;
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, _BYTE *))a1->lpVtbl->GetBindOptions)(
                                   a1,
                                   v11);
    if ( CollectionFromSingleObject >= 0 )
    {
      lpVtbl = a1->lpVtbl;
      *(_DWORD *)&v11[4] = 2;
      return ((unsigned int (__fastcall *)(struct IBindCtx *, _BYTE *))lpVtbl->SetBindOptions)(a1, v11);
    }
  }
  return (unsigned int)CollectionFromSingleObject;
}
