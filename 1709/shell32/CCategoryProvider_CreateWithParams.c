/*
 * XREFs of CCategoryProvider_CreateWithParams @ 0x18020BF24
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017DE90 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180194CA0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ??0CCategoryProvider@@QEAA@XZ @ 0x180207074 (--0CCategoryProvider@@QEAA@XZ.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18020A840 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateWithParams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct tagCATLIST *a4,
        IUnknown *punk,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  CCategoryProvider *v9; // rax
  CCategoryProvider *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (CCategoryProvider *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
    v10 = CCategoryProvider::CCategoryProvider(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = CCategoryProvider::Initialize(
           (CCategoryProvider *)((char *)v10 + 8),
           &CLSID_MergedCategorizer,
           &PKEY_WhichFolder,
           0LL,
           0LL,
           a4,
           punk);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1804FF700, riid, ppv);
    CCategoryProvider::Release(v10);
  }
  return (unsigned int)v8;
}
