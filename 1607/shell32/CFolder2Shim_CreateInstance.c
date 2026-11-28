/*
 * XREFs of CFolder2Shim_CreateInstance @ 0x180442E70
 * Callers:
 *     SHBindWithFolder2Shim @ 0x180089D70 (SHBindWithFolder2Shim.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z @ 0x180442C34 (-Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x180442D60 (-Release@CFolder2Shim@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder2Shim_CreateInstance(struct IShellFolder *a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x40uLL);
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    *((_DWORD *)v7 + 14) = 0;
    *v7 = &CFolder2Shim::`vftable'{for `IShellFolder2'};
    v7[1] = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)v7 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CFolder2Shim::Initialize((CFolder2Shim *)v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805B1780, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a3);
    CFolder2Shim::Release((CFolder2Shim *)v7);
  }
  return (unsigned int)v5;
}
