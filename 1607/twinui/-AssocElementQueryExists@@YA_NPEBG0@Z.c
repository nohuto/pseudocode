/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180394C40 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AFF78 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803938D8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

bool __fastcall AssocElementQueryExists(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  __int64 *v5; // rax
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // r8
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v9 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(&v9);
  if ( (int)AssocElemCreateForClass(v6, a1, v7, (void **)v5) >= 0 )
    v3 = (*(int (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v9 + 48LL))(v9, 17760256LL, a2) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v3;
}
