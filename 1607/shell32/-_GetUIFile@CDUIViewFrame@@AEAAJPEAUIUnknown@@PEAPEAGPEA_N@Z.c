/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18010F56C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C7280 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800C72A0 (-Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800C72C0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18010F318 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(IUnknown **this, struct IUnknown *a2, char **a3, bool *a4)
{
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  HRESULT (__stdcall *Stat)(IStream *, STATSTG *, DWORD); // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // edi
  void (*Release)(void); // rax
  void (*v14)(void); // rax
  __int64 v16; // [rsp+20h] [rbp-49h]
  IStream *pstm; // [rsp+30h] [rbp-39h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-31h] BYREF
  struct tagSTATSTG v19; // [rsp+40h] [rbp-29h] BYREF

  *a3 = 0LL;
  v5 = CDUIViewFrame::_AdjustLayout(this, a2, &v18, a4);
  if ( v5 >= 0 )
  {
    QueryInterface = v18->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)v18,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))QueryInterface)(
                    v18,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    v5 = Interface;
    if ( Interface >= 0 )
    {
      memset_0(&v19, 0, sizeof(v19));
      Stat = pstm->lpVtbl->Stat;
      if ( (char *)Stat == (char *)CStreamWithLayoutType::Stat )
        v9 = CStreamWithLayoutType::Stat((CStreamWithLayoutType *)pstm, &v19);
      else
        v9 = ((__int64 (__fastcall *)(IStream *, struct tagSTATSTG *, __int64))Stat)(pstm, &v19, 1LL);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v12 = v19.cbSize.LowPart >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, v19.cbSize.LowPart >> 1, v16, a3);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a3, 2 * v12);
      }
      Release = (void (*)(void))pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        Release();
    }
    v14 = (void (*)(void))v18->lpVtbl->Release;
    if ( (char *)v14 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release((CStreamWithLayoutType *)v18);
    else
      v14();
  }
  return (unsigned int)v5;
}
