/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x1802FEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180121830 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180121910 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FEAC0 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CExecuteCommandBase *v5; // rax
  CExecuteCommandBase *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CExecuteCommandBase *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v5);
    *((_QWORD *)v6 + 2) = &CDiscImageMountVerb::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v6 = &CDiscImageMountVerb::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CDiscImageMountVerb::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v6 + 4) = &CDiscImageMountVerb::`vftable'{for `IObjectWithSelection'};
    *((_QWORD *)v6 + 14) = &CDiscImageMountVerb::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    Interface = CDiscImageMountVerb::QueryInterface(v6, a2, a3);
    CExecuteCommandBase::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
