/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030C06C
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B1B0 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B700 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180298AA4 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     BindCtx_SetMode_1 @ 0x18030ADC0 (BindCtx_SetMode_1.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18030C01C (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rbx
  void *v11; // rcx
  unsigned __int64 v12; // rdi
  LPSTREAM ppstm; // [rsp+40h] [rbp-C0h] BYREF
  HGLOBAL hGlobal; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  v8 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v8 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( v8 )
  {
    if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
    {
      v7 = StringCchPrintfW(v16, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
      if ( v7 >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v16[v12] );
        hGlobal = 0LL;
        if ( v12 + 1 < v12 )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          v7 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v11, 0, v12 + 1, &hGlobal);
          if ( v7 >= 0 )
          {
            StringCchCopyNExW((STRSAFE_LPWSTR)hGlobal, v12 + 1, (char *)v16, v12, 0LL, 0LL, 0x300u);
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
            v7 = CreateStreamOnHGlobal(hGlobal, 1, &ppstm);
            if ( v7 < 0 )
              GlobalFree(hGlobal);
            else
              v7 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
                     ppstm,
                     a4,
                     a5);
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
          }
        }
      }
    }
  }
  else
  {
    hGlobal = 0LL;
    v9 = a3 != 0 ? 2 : 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hGlobal);
    v7 = BindCtx_SetMode_1(*((IBindCtx **)this + 3), v9 + 32, (LPBC *)&hGlobal);
    if ( v7 >= 0 )
    {
      v10 = *((_QWORD *)this + 2);
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
      v7 = (*(__int64 (__fastcall **)(__int64, HGLOBAL, const GUID *, GUID *, LPSTREAM *))(*(_QWORD *)v10 + 24LL))(
             v10,
             hGlobal,
             &BHID_Storage,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &ppstm);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
               ppstm,
               a4,
               a5);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hGlobal);
  }
  return (unsigned int)v7;
}
