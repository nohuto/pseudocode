/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18009B8E8
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18009B4F8 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BBD00 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800BBD80 (-Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(IUnknown **this, struct IUnknown *a2, unsigned __int16 **a3, bool *a4)
{
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int Interface; // eax
  HRESULT (__stdcall *Stat)(IStream *, STATSTG *, DWORD); // rdi
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  DWORD v12; // edi
  ULONG (__stdcall *Release)(IStream *); // rsi
  ULONG (__stdcall *v14)(IUnknown *); // rsi
  IStream *pstm; // [rsp+30h] [rbp-39h] BYREF
  struct IUnknown *v17; // [rsp+38h] [rbp-31h] BYREF
  struct tagSTATSTG v18; // [rsp+40h] [rbp-29h] BYREF

  *a3 = 0LL;
  v5 = CDUIViewFrame::_AdjustLayout(this, a2, &v17, a4);
  if ( v5 >= 0 )
  {
    QueryInterface = v17->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)v17,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))QueryInterface)(
                    v17,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    v5 = Interface;
    if ( Interface >= 0 )
    {
      v18.pwcsName = 0LL;
      memset_0(&v18.type, 0, 0x48uLL);
      Stat = pstm->lpVtbl->Stat;
      if ( (char *)Stat == (char *)CStreamWithLayoutType::Stat )
        v9 = CStreamWithLayoutType::Stat((CStreamWithLayoutType *)pstm, &v18, 1u);
      else
        v9 = ((__int64 (__fastcall *)(IStream *, struct tagSTATSTG *, __int64))Stat)(pstm, &v18, 1LL);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v12 = v18.cbSize.LowPart >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0, v18.cbSize.LowPart >> 1);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a3, 2 * v12);
      }
      Release = pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        ((void (__fastcall *)(IStream *))Release)(pstm);
    }
    v14 = v17->lpVtbl->Release;
    if ( (char *)v14 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release((CStreamWithLayoutType *)v17);
    else
      ((void (__fastcall *)(struct IUnknown *))v14)(v17);
  }
  return (unsigned int)v5;
}
