/*
 * XREFs of ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18019BD70
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?AddRefBackReference@CFSFolder@@UEAAJXZ @ 0x18010B1D0 (-AddRefBackReference@CFSFolder@@UEAAJXZ.c)
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 *     ?QueryInterface@CDummyUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180187750 (-QueryInterface@CDummyUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::InitializeEx(
        CFSFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  char v8; // r12
  __int64 (__fastcall *v9)(CFSFolder *, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  SIZE_T v10; // r12
  void *v11; // rdi
  size_t v12; // r13
  int v13; // esi
  LPITEMIDLIST pidlTargetFolder; // r13
  int csidl; // ecx
  void *v16; // rdi
  LPITEMIDLIST v17; // rdx
  unsigned int v18; // r8d
  USHORT cb; // cx
  BSTR v20; // rax
  PWSTR v21; // rax
  int v22; // eax
  int v23; // edi
  struct IBindCtxVtbl *lpVtbl; // rax
  int v26; // edi
  char v27; // di
  char v28; // di
  char v29; // al
  void **v30; // r8
  HRESULT (__fastcall *v31)(CDummyUnknown *, const struct _GUID *, void **); // rax
  int v32; // eax
  int v33; // r14d
  void (*v34)(void); // rax
  int (__fastcall ***v35)(_QWORD, GUID *, LPMALLOC *); // rcx
  void (*QueryInterface)(void); // rax
  __int64 v37; // rax
  int v38; // edi
  LPMALLOC v39; // rdx
  LPMALLOC v40; // rdx
  LPMALLOC v41; // rdx
  LPMALLOC v42; // rdx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+28h] [rbp-30h] BYREF
  __int128 v45; // [rsp+30h] [rbp-28h] BYREF

  v8 = 1;
  v9 = *(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)this + 32LL);
  if ( v9 == CFSFolder::Initialize )
  {
    CFSFolder::_ResetForInitialize((CFSFolder *)((char *)this - 72));
    if ( a3 )
    {
      v10 = (unsigned int)ILGetSizeAndDepth(a3, 0LL);
      v11 = CoTaskMemAlloc(v10);
      if ( v11 )
      {
        v12 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v11);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v11, 0, v12);
        memcpy_0(v11, a3, v10);
      }
      *((_QWORD *)this + 45) = v11;
      v8 = 1;
      if ( v11 )
        v13 = 0;
      else
        v13 = -2147024882;
    }
    else
    {
      *((_QWORD *)this + 45) = 0LL;
      v13 = -2147024809;
    }
  }
  else
  {
    v13 = v9(this, a3);
  }
  if ( v13 >= 0 )
  {
    if ( a4 && (*((_BYTE *)this + 464) & 0x10) == 0 )
    {
      *((_DWORD *)this + 106) = -2;
      pidlTargetFolder = a4->pidlTargetFolder;
      if ( a4->pidlTargetFolder || a4->szTargetParsingName[0] || a4->csidl != -1 )
      {
        csidl = a4->csidl;
        if ( csidl == -1 || (csidl & 0x4000) == 0 )
        {
          v16 = 0LL;
          if ( pidlTargetFolder )
          {
            v17 = a4->pidlTargetFolder;
            v18 = 2;
            do
            {
              cb = v17->mkid.cb;
              if ( !v17->mkid.cb )
                break;
              v18 += cb;
              v17 = (LPITEMIDLIST)((char *)v17 + cb);
            }
            while ( v17 );
            *(_QWORD *)&v45 = v18;
            v16 = CoTaskMemAlloc(v18);
            if ( v16 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0(v16, 0, Size);
              memcpy_0(v16, pidlTargetFolder, v45);
            }
          }
          *((_QWORD *)this + 46) = v16;
          if ( a4->szTargetParsingName[0] )
            v20 = SysAllocString(a4->szTargetParsingName);
          else
            v20 = 0LL;
          *((_QWORD *)this + 47) = v20;
          if ( a4->szNetworkProvider[0] )
            v21 = StrDupW(a4->szNetworkProvider);
          else
            v21 = 0LL;
          *((_QWORD *)this + 48) = v21;
          v22 = a4->csidl;
          if ( v22 != -1 )
            *((_DWORD *)this + 106) = v22 & 0xFFFF80FF;
        }
        else if ( pidlTargetFolder || a4->szTargetParsingName[0] || a4->szNetworkProvider[0] )
        {
          v13 = -2147024809;
        }
        else
        {
          SHKnownFolderFromCSIDL(csidl & 0xFFFF00FF, (char *)this + 432);
        }
      }
      *((_DWORD *)this + 107) = a4->dwAttributes;
      *((_DWORD *)this + 116) &= ~0x100u;
      *((_DWORD *)this + 116) |= (v13 >= 0) << 8;
    }
    if ( v13 >= 0 )
    {
      v23 = 32;
      if ( a2 )
      {
        v45 = 0x10uLL;
        if ( ((int (__fastcall *)(struct IBindCtx *, __int128 *))a2->lpVtbl->GetBindOptions)(a2, &v45) >= 0 )
          v23 = DWORD2(v45);
      }
      v13 = 0;
      if ( (v23 & 0x10000) != 0 )
        v13 = -2147024809;
      else
        *((_DWORD *)this + 133) = v23;
      if ( v13 >= 0 && a2 )
      {
        lpVtbl = a2->lpVtbl;
        ppMalloc = 0LL;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, size_t *))lpVtbl->GetObjectParam)(
               a2,
               L"ItemCacheContext",
               &Size) >= 0 )
        {
          v38 = (**(__int64 (__fastcall ***)(size_t, GUID *, LPMALLOC *))Size)(
                  Size,
                  &GUID_0000000e_0000_0000_c000_000000000046,
                  &ppMalloc);
          (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
          if ( v38 >= 0 )
          {
            v39 = ppMalloc;
            *((_QWORD *)this + 34) = L"FSFolder_ResolveSidToUserName";
            IUnknown_Set((IUnknown **)this + 32, v39);
            v40 = ppMalloc;
            *((_QWORD *)this + 37) = L"FSFolder_ConvertToSidString";
            IUnknown_Set((IUnknown **)this + 35, v40);
            v41 = ppMalloc;
            *((_QWORD *)this + 40) = L"FSFolder_InplaceShareEngine";
            IUnknown_Set((IUnknown **)this + 38, v41);
            v42 = ppMalloc;
            *((_QWORD *)this + 43) = L"FSFolder_SmbShareEngine";
            IUnknown_Set((IUnknown **)this + 41, v42);
            IUnknown_Set((IUnknown **)this + 44, ppMalloc);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
        }
        v26 = 0;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int128 *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"Avoid Drive Restriction Policy",
               &v45) >= 0 )
        {
          v26 = 1;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL))(v45);
        }
        *((_DWORD *)this + 125) = v26;
        v27 = 0;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int128 *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"Enable Extended DAV Features",
               &v45) >= 0 )
        {
          v27 = 1;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL))(v45);
        }
        *((_DWORD *)this + 116) &= ~0x20u;
        *((_DWORD *)this + 116) |= 32 * (v27 & 1);
        v28 = 0;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int128 *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"AssumeWritable",
               &v45) >= 0 )
        {
          v28 = 1;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL))(v45);
        }
        *((_DWORD *)this + 116) &= ~0x40u;
        *((_DWORD *)this + 116) |= (v28 & 1) << 6;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int128 *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"Folder is in an aliased location",
               &v45) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL))(v45);
          v29 = 1;
        }
        else
        {
          v29 = 0;
        }
        *((_BYTE *)this + 468) = v29;
        if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int128 *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"Allow Child Alias Registration",
               &v45) >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL))(v45);
        else
          v8 = 0;
        *((_DWORD *)this + 116) &= ~0x80u;
        *((_BYTE *)this + 469) = v8;
        *((_QWORD *)this + 70) = 0LL;
        if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, size_t *))a2->lpVtbl->GetObjectParam)(
               a2,
               L"ParentFolder",
               &Size) >= 0 )
        {
          v30 = (void **)((char *)this + 560);
          v31 = **(HRESULT (__fastcall ***)(CDummyUnknown *, const struct _GUID *, void **))Size;
          v32 = v31 == CDummyUnknown::QueryInterface
              ? CDummyUnknown::QueryInterface((CDummyUnknown *)Size, &GUID_000214e6_0000_0000_c000_000000000046, v30)
              : v31((CDummyUnknown *)Size, &GUID_000214e6_0000_0000_c000_000000000046, v30);
          v33 = v32;
          v34 = *(void (**)(void))(*(_QWORD *)Size + 16LL);
          if ( (char *)v34 == (char *)CDummyUnknown::Release )
            CDummyUnknown::Release((CDummyUnknown *)Size);
          else
            v34();
          if ( v33 >= 0 )
          {
            v35 = (int (__fastcall ***)(_QWORD, GUID *, LPMALLOC *))*((_QWORD *)this + 70);
            ppMalloc = 0LL;
            if ( v35 && (**v35)(v35, &GUID_c938b119_d3ad_4d02_b5ee_164c2ec8160e, &ppMalloc) >= 0 )
            {
              QueryInterface = (void (*)(void))ppMalloc->lpVtbl[1].QueryInterface;
              if ( (char *)QueryInterface == (char *)CFSFolder::AddRefBackReference )
                CFSFolder::AddRefBackReference((CFSFolder *)ppMalloc);
              else
                QueryInterface();
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            if ( !*((_BYTE *)this + 469) && (int)IUnknown_GetClassID(*((_QWORD *)this + 70), &v45) >= 0 )
            {
              v37 = v45 - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
              if ( (_QWORD)v45 == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
                v37 = *((_QWORD *)&v45 + 1) - *(_QWORD *)CLSID_ShellFSFolder.Data4;
              if ( !v37 )
                *((_DWORD *)this + 116) |= 0x80u;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
