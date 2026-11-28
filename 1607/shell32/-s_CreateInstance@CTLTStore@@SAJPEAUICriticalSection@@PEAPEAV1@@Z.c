/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x180010D64
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800054BC (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1800113A0 (-Release@CTLTStore@@UEAAKXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, struct CTLTStore **a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  HDSA v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CTLTStore::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = a1;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = g_pfn_DSA_Create(112, 8);
    *((_QWORD *)v6 + 2) = v7;
    if ( v7 )
    {
      *a2 = (struct CTLTStore *)v6;
      _InterlockedIncrement(v6 + 2);
    }
    else
    {
      v2 = -2147024882;
    }
    CTLTStore::Release((CTLTStore *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
