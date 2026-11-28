/*
 * XREFs of CreateTryHarderItemComputer @ 0x1802C462C
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802889E8 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802BD2E8 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x58uLL);
    v7[2] = 0LL;
    v7[1] = &CObjectWithSite::`vftable';
    *((_DWORD *)v7 + 6) = 0;
    *((_DWORD *)v7 + 7) = 0;
    v7[4] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    *v7 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    v7[1] = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v7 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CTryHarderItemComputer::Init((LPITEMIDLIST *)v7, a1);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(
             v7,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
