/*
 * XREFs of COpenSearchContextMenu_CreateInstance @ 0x1804D8D90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenSearchContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x60);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[2] = &CObjectWithSite::`vftable';
    v5[5] = 0LL;
    v5[6] = 0LL;
    *v5 = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
    v5[1] = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
    v5[2] = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v5 + 8) = 1;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[9] = 0LL;
    *((_DWORD *)v5 + 20) = 0;
    *((_DWORD *)v5 + 21) = 0;
    *((_DWORD *)v5 + 22) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
