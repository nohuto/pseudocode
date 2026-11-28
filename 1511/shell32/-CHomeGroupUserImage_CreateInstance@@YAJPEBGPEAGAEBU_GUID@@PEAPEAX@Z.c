/*
 * XREFs of ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x1802D592C
 * Callers:
 *     ?_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7CC4 (-_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CHomeGroupUserImage@@QEAAJPEBGPEAG@Z @ 0x1802D6BCC (-Initialize@CHomeGroupUserImage@@QEAAJPEBGPEAG@Z.c)
 *     ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x1802D7040 (-Release@CHomeGroupUserImage@@UEAAKXZ.c)
 */

__int64 __fastcall CHomeGroupUserImage_CreateInstance(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  CHomeGroupUserImage *v9; // rax
  CHomeGroupUserImage *v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CHomeGroupUserImage *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_DWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 12) = 0;
    *(_QWORD *)v9 = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
    *((_QWORD *)v9 + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v9 + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
    *((_QWORD *)v9 + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
    *((_QWORD *)v9 + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
    *((_DWORD *)v9 + 10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CHomeGroupUserImage::Initialize(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, riid, ppv);
    CHomeGroupUserImage::Release(v10);
  }
  return (unsigned int)v8;
}
