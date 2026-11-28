/*
 * XREFs of CCategoryProvider_CreateWithParams @ 0x18015D754
 * Callers:
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E700 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18015D4F0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x18015D5E0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ??0CCategoryProvider@@QEAA@XZ @ 0x18015D680 (--0CCategoryProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCategoryProvider_CreateWithParams(
        struct _GUID *a1,
        struct _tagpropertykey *a2,
        HKEY a3,
        struct tagCATLIST *a4,
        IUnknown *punk,
        IID *riid,
        void **ppv)
{
  HRESULT v11; // edi
  CCategoryProvider *v12; // rax
  CCategoryProvider *v13; // rbx
  unsigned int v14; // edx

  v11 = -2147024882;
  *ppv = 0LL;
  v12 = (CCategoryProvider *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v12 )
    v13 = CCategoryProvider::CCategoryProvider(v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    v11 = CCategoryProvider::Initialize((CCategoryProvider *)((char *)v13 + 8), a1, a2, 0LL, a3, a4, punk);
    if ( v11 >= 0 )
      v11 = QISearch(v13, &stru_18059D3D8, riid, ppv);
    CCategoryProvider::Release(v13, v14);
  }
  return (unsigned int)v11;
}
