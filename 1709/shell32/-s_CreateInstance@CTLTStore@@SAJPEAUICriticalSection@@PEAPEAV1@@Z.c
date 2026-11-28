/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x180252D3C
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802510F4 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 * Callees:
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x180251670 (-Release@CTLTStore@@UEAAKXZ.c)
 */

__int64 __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, struct CTLTStore **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  HDSA v7; // rax

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CTLTStore::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = a1;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v7 = g_pfn_DSA_Create(120, 8);
    *((_QWORD *)v5 + 2) = v7;
    v6 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      *a2 = (struct CTLTStore *)v5;
      _InterlockedIncrement(v5 + 2);
    }
    CTLTStore::Release((CTLTStore *)v5);
  }
  return v6;
}
