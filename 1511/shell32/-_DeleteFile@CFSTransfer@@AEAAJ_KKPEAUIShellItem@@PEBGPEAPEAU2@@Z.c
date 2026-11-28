/*
 * XREFs of ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18043AF9C
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804389A0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1804398C0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x18043CBF8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x18043CF5C (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_DeleteFile(
        CFSTransfer *this,
        __int64 a2,
        unsigned int a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  int inited; // ebx
  unsigned int v10; // r9d
  unsigned int v11; // ebp
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v15 = 0LL;
  *a6 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_17;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 101)
                                                                                          + 160LL))(
             *((_QWORD *)this + 101),
             a5,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v15);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v15 + 128LL))(v15, a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_17;
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16), 1u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Start);
  if ( *((_BYTE *)this + 208) )
    v11 = -1;
  else
    v11 = *((_DWORD *)this + 48);
  inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, struct IShellItem **))(*(_QWORD *)v15 + 88LL))(
             v15,
             a5,
             v11,
             a2,
             a6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
  {
LABEL_17:
    v12 = CFSTransfer::_HandleRecycleErrors(this, inited, a3, v10, a4);
    if ( v12 != 2555907 )
      inited = v12;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  return (unsigned int)inited;
}
