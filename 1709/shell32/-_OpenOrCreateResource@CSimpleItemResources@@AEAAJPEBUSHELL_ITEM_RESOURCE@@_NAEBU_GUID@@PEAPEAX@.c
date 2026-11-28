/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18018BE08
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18025C810 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18025CC40 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18018A9A8 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E19B0 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     BindCtx_SetMode_1 @ 0x18025C42C (BindCtx_SetMode_1.c)
 */

__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int8 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  HGLOBAL hGlobal; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17[104]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = -2147467259;
  *a5 = 0LL;
  v9 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v9 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( v9 )
  {
    if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
    {
      v8 = StringCchPrintfW(v17, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
      if ( v8 >= 0 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v17[v13] );
        v8 = _AllocStringWorker<CTGlobalAllocPolicy>(v12, v11, v17);
        if ( v8 >= 0 )
        {
          ppstm = 0LL;
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppstm);
          v8 = CreateStreamOnHGlobal(hGlobal, 1, &ppstm);
          if ( v8 < 0 )
            GlobalFree(hGlobal);
          else
            v8 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
                   ppstm,
                   a4,
                   a5);
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppstm);
        }
      }
    }
  }
  else
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    v8 = BindCtx_SetMode_1(*((_QWORD *)this + 3), 2 * (unsigned int)a3 + 32, &ppstm);
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)this + 2);
      hGlobal = 0LL;
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&hGlobal);
      v8 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, const GUID *, GUID *, HGLOBAL *))(*(_QWORD *)v10 + 24LL))(
             v10,
             ppstm,
             &BHID_Storage,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &hGlobal);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(HGLOBAL, const struct _GUID *, void **))hGlobal)(hGlobal, a4, a5);
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&hGlobal);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  }
  return (unsigned int)v8;
}
