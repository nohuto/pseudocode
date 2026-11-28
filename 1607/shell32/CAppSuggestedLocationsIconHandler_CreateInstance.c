/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance @ 0x1803CF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x28uLL);
    v6[4] = 1;
    *(_QWORD *)v6 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v6 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
