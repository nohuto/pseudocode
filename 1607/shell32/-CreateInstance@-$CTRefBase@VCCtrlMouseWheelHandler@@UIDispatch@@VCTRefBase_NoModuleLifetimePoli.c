/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D79A0
 * Callers:
 *     CCtrlMouseWheelHandler_CreateInstance @ 0x1803DA810 (CCtrlMouseWheelHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180343850 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  volatile signed __int32 *v4; // rsi
  HRESULT v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *ppv = 0LL;
  v4 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0((void *)v6, 0, 0x20uLL);
    *((_DWORD *)v7 + 2) = 0;
    *((_QWORD *)v7 + 3) = 0LL;
    *(_QWORD *)v7 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    *((_QWORD *)v7 + 2) = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v4 = v7;
    _InterlockedIncrement(v7 + 2);
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v5 = QISearch((void *)v4, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CEnumExplorerCommandOverDPA::Release((CEnumExplorerCommandOverDPA *)v4);
  }
  return (unsigned int)v5;
}
