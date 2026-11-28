/*
 * XREFs of ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18000937C
 * Callers:
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180009440 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1802C5880 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 * Callees:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18002CA78 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1803EB6FC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CEnumUICommand::_Next(
        CEnumUICommand *this,
        __int64 a2,
        struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int *v7; // rax
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  __int64 (__fastcall ***v12)(_QWORD, struct _GUID *, void **); // rcx
  int IUICommand; // edi
  INT_PTR v15; // rdx
  const struct tagWVTASKITEM *Ptr; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, struct IUICommand **); // rcx
  struct IExplorerCommand *v18; // [rsp+30h] [rbp-58h] BYREF
  struct IUICommand *v19; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  *a4 = 0LL;
  v7 = (unsigned int *)*((_QWORD *)this + 4);
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = *((_DWORD *)this + 13);
  if ( v11 < v10 )
  {
    v15 = *((unsigned int *)this + 13);
    *((_DWORD *)this + 13) = v11 + 1;
    Ptr = (const struct tagWVTASKITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 4), v15);
    IUICommand = Create_IUICommandEx(*((struct IUnknown **)this + 3), Ptr, 0LL, 0, a3, a4);
  }
  else if ( v11 >= v10 + *((_DWORD *)this + 12) )
  {
    IUICommand = 1;
  }
  else
  {
    _mm_lfence();
    v12 = *(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(*((_QWORD *)this + 5)
                                                                      + 8LL * (*((_DWORD *)this + 13) - v10));
    IUICommand = (**v12)(v12, a3, a4);
    if ( IUICommand < 0 )
    {
      _mm_lfence();
      v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUICommand **))(*((_QWORD *)this + 5)
                                                                             + 8LL * (*((_DWORD *)this + 13) - v10));
      IUICommand = (**v17)(v17, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, &v19);
      if ( IUICommand >= 0 )
      {
        IUICommand = CreateExplorerCommandFromUICommand(v19, &v18);
        if ( IUICommand >= 0 )
        {
          IUICommand = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                         v18,
                         a3,
                         a4);
          ((void (__fastcall *)(struct IExplorerCommand *))v18->lpVtbl->Release)(v18);
        }
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    ++*((_DWORD *)this + 13);
  }
  if ( a5 )
  {
    LOBYTE(v5) = IUICommand == 0;
    *a5 = v5;
  }
  return (unsigned int)IUICommand;
}
