/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18007C858
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B9C0 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18002B9E0 (-Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18002BA70 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18007C6F8 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(IUnknown **this, struct IUnknown *a2, unsigned __int16 **a3, bool *a4)
{
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  HRESULT (__stdcall *Stat)(IStream *, STATSTG *, DWORD); // rax
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  DWORD v12; // edi
  void (*Release)(void); // rax
  void (*v14)(void); // rax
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
      memset_0(&v18, 0, sizeof(v18));
      Stat = pstm->lpVtbl->Stat;
      if ( (char *)Stat == (char *)CStreamWithLayoutType::Stat )
        v9 = CStreamWithLayoutType::Stat((CStreamWithLayoutType *)pstm, &v18);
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
      Release = (void (*)(void))pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        Release();
    }
    v14 = (void (*)(void))v17->lpVtbl->Release;
    if ( (char *)v14 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release((CStreamWithLayoutType *)v17);
    else
      v14();
  }
  return (unsigned int)v5;
}
