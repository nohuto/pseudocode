/*
 * XREFs of CItemStore_CreateInstance @ 0x18032C5E0
 * Callers:
 *     SHCreateItemStore @ 0x18032C8C4 (SHCreateItemStore.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032BBD0 (-QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CItemStore@@UEAAKXZ @ 0x18032BCB0 (-Release@CItemStore@@UEAAKXZ.c)
 */

__int64 __fastcall CItemStore_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CItemStore *v6; // rax
  CItemStore *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CItemStore *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CItemStore::`vftable'{for `IDefViewItemStore'};
    *((_QWORD *)v6 + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v6 + 2) = &CItemStore::`vftable'{for `IDebugObject'};
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_DWORD *)v6 + 17) = -1;
    *((_DWORD *)v6 + 18) = -1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CItemStore::QueryInterface(v7, a2, a3);
    CItemStore::Release(v7);
  }
  return Interface;
}
