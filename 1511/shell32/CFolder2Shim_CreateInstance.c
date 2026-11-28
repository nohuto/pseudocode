/*
 * XREFs of CFolder2Shim_CreateInstance @ 0x1804300F8
 * Callers:
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z @ 0x18042FDF8 (-Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x18042FF90 (-Release@CFolder2Shim@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder2Shim_CreateInstance(struct IShellFolder *a1, __int64 a2, void **a3)
{
  int v5; // edi
  CFolder2Shim *v6; // rax
  CFolder2Shim *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolder2Shim *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *(_QWORD *)v6 = &CFolder2Shim::`vftable'{for `IShellFolder2'};
    *((_QWORD *)v6 + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CFolder2Shim::Initialize(v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_180624610, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a3);
    CFolder2Shim::Release(v7);
  }
  return (unsigned int)v5;
}
