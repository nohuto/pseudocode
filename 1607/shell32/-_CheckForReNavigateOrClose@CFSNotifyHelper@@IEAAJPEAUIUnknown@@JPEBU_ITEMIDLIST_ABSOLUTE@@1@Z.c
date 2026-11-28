/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804FA3F8
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802E85E8 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     IsFolderTreeVisible @ 0x1804F8B9C (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x1804F9E58 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F9F08 (-Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804FA9B0 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1804FECF8 (SHILTranslateGlobalEvent.c)
 */

__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        const ITEMIDLIST *this,
        struct IUnknown *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // r12
  char v10; // di
  CheckAndReNavigateToParentTask *v11; // rax
  CheckAndReNavigateToParentTask *v12; // rsi
  __int64 v14[2]; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = this;
  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = pidl1;
    v15 = 0LL;
    SHILTranslateGlobalEvent(a3, pidl1, &v15);
    if ( !ILIsEqual(v9, a4)
      && !(unsigned int)_IsParentOf(v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v15 || !ILIsEqual(v15, a4) && !(unsigned int)_IsParentOf(v15, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_25;
    }
    v10 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
      v10 = 1;
    v14[0] = 0LL;
    if ( v10
      && (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14),
          (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, v14) >= 0) )
    {
      Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 256LL))(v14[0]);
    }
    else
    {
      v11 = (CheckAndReNavigateToParentTask *)operator new(
                                                (DirectUI *)0x20,
                                                (const struct std::nothrow_t *)&TLV::nothrow);
      v12 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x20uLL);
        *((_QWORD *)v12 + 3) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        Error = CheckAndReNavigateToParentTask::Initialize(
                  v12,
                  a2,
                  a3,
                  (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v9);
        if ( Error >= 0 )
        {
          if ( (unsigned int)SHQueueUserWorkItem(
                               CheckAndReNavigateToParentTask::s_RenavigateToParent,
                               v12,
                               0LL,
                               0LL,
                               0LL,
                               0LL,
                               16) )
          {
            Error = 0;
            goto LABEL_24;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_24;
        }
        CheckAndReNavigateToParentTask::`scalar deleting destructor'(v12);
        goto LABEL_24;
      }
      Error = -2147024882;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
LABEL_25:
    CoTaskMemFree((LPVOID)v15);
  }
  return (unsigned int)Error;
}
