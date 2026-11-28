/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180345E64
 * Callers:
 *     CClientExtractIcon_CreateInstance @ 0x1803468C0 (CClientExtractIcon_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180345B10 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CClientExtractIcon>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x90);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 16) = 0;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v7[14] = 0LL;
    v7[15] = 0LL;
    *v7 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
    v7[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
    v7[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
    v7[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
    v7[4] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
    v7[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
    v7[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
    v7[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
    _InterlockedIncrement(&dword_1805F19B8);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    if ( v6 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v8);
  }
  return v6;
}
