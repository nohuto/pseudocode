/*
 * XREFs of ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803CAF44
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803C9BB0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803CC4E8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1803CC830 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_DeleteFile(
        CFSTransfer *this,
        __int64 a2,
        unsigned int a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  __int64 v10; // rcx
  int inited; // ebx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  v19 = 0LL;
  *a6 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_17;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v10, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 101)
                                                                                          + 160LL))(
             *((_QWORD *)this + 101),
             a5,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v19);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v19 + 128LL))(v19, a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v13, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_17;
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_CopyEngine_RecycleItem_Start);
  if ( *((_BYTE *)this + 208) )
    v15 = 0xFFFFFFFFLL;
  else
    v15 = *((unsigned int *)this + 48);
  inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64, __int64, struct IShellItem **))(*(_QWORD *)v19 + 88LL))(
             v19,
             a5,
             v15,
             a2,
             a6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v16, (__int64)&Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
  {
LABEL_17:
    v17 = CFSTransfer::_HandleRecycleErrors(this, inited, a3, v12, a4);
    if ( v17 != 2555907 )
      inited = v17;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  return (unsigned int)inited;
}
