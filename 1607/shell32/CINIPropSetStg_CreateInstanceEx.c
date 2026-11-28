/*
 * XREFs of CINIPropSetStg_CreateInstanceEx @ 0x180185F28
 * Callers:
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18014D318 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     CINIPropSetStg_CreateInstance @ 0x1803D38A0 (CINIPropSetStg_CreateInstance.c)
 * Callees:
 *     ?Initialize@CINIPropSetStg@@QEAAJPEAUHKEY__@@PEAUICachedPrivateProfile@@K@Z @ 0x18018643C (-Initialize@CINIPropSetStg@@QEAAJPEAUHKEY__@@PEAUICachedPrivateProfile@@K@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x180186580 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstanceEx(
        HKEY a1,
        struct ICachedPrivateProfile *a2,
        unsigned int a3,
        IID *riid,
        void **ppv)
{
  HRESULT v9; // edi
  CINIPropSetStg *v10; // rax
  CINIPropSetStg *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = (CINIPropSetStg *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 9) = 0;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *(_QWORD *)v10 = &CINIPropSetStg::`vftable'{for `IPersistFile'};
    *((_QWORD *)v10 + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)v10 + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
    *((_QWORD *)v10 + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
    *((_DWORD *)v10 + 8) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CINIPropSetStg::Initialize(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805A7950, riid, ppv);
    CINIPropSetStg::Release(v11);
  }
  return (unsigned int)v9;
}
