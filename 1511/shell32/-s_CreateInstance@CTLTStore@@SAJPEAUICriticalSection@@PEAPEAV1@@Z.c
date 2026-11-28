/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x18029FBCC
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18029DD9C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x18029E3A0 (-Release@CTLTStore@@UEAAKXZ.c)
 */

__int64 __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, struct CTLTStore **a2)
{
  unsigned int v2; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rsi
  HDSA v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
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
