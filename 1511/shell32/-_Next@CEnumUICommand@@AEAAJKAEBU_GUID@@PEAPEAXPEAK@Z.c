/*
 * XREFs of ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1802670F0
 * Callers:
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180266DB0 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x180266DE0 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18013D04C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18037086C (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CEnumUICommand::_Next(
        CEnumUICommand *this,
        __int64 a2,
        struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  unsigned int *v7; // rax
  unsigned int v10; // r15d
  unsigned int v11; // r8d
  const struct tagWVTASKITEM *Ptr; // rax
  int IUICommand; // ebp
  struct IUICommand *v16; // [rsp+38h] [rbp-50h] BYREF
  struct IExplorerCommand *ppv; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0;
  *a4 = 0LL;
  v7 = (unsigned int *)*((_QWORD *)this + 4);
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = *((_DWORD *)this + 13);
  if ( v11 >= v10 )
  {
    if ( v11 >= v10 + *((_DWORD *)this + 12) )
    {
      IUICommand = 1;
    }
    else
    {
      _mm_lfence();
      IUICommand = (***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(*((_QWORD *)this + 5)
                                                                                  + 8LL * (*((_DWORD *)this + 13) - v10)))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * (*((_DWORD *)this + 13) - v10)),
                     a3,
                     a4);
      if ( IUICommand < 0 )
      {
        _mm_lfence();
        IUICommand = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUICommand **))(*((_QWORD *)this + 5)
                                                                                         + 8LL
                                                                                         * (*((_DWORD *)this + 13) - v10)))(
                       *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * (*((_DWORD *)this + 13) - v10)),
                       &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                       &v16);
        if ( IUICommand >= 0 )
        {
          IUICommand = CreateExplorerCommandFromUICommand(v16, &ppv);
          if ( IUICommand >= 0 )
          {
            IUICommand = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                           ppv,
                           a3,
                           a4);
            ((void (__fastcall *)(struct IExplorerCommand *))ppv->lpVtbl->Release)(ppv);
          }
          (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      ++*((_DWORD *)this + 13);
    }
  }
  else
  {
    *((_DWORD *)this + 13) = v11 + 1;
    Ptr = (const struct tagWVTASKITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 4), v11);
    IUICommand = Create_IUICommandEx(*((struct IUnknown **)this + 3), Ptr, 0LL, 0, a3, a4);
  }
  if ( a5 )
  {
    LOBYTE(v5) = IUICommand == 0;
    *a5 = v5;
  }
  return (unsigned int)IUICommand;
}
