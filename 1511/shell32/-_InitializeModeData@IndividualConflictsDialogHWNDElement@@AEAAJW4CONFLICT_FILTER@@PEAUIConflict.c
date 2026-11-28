/*
 * XREFs of ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180477E00
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18047778C (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804725AC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804726C0 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18047354C (-Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDia.c)
 *     ?Initialize@CMappingDecorator@@QEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@@Z @ 0x180473608 (-Initialize@CMappingDecorator@@QEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeModeData(
        __int64 a1,
        signed int a2,
        __int64 a3,
        struct IConflictDialogData *a4,
        __int64 a5)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  int Instance; // ebx
  __int64 v10; // r8
  const struct _GUID *v11; // r9
  struct IUnknown *v13; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v14; // [rsp+38h] [rbp-50h] BYREF

  v6 = a2;
  v7 = 56LL * a2;
  Instance = CMappingData::Initialize((CMappingData *)(v7 + a1 + 568), a2, a3);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = CFreeThreadedConflictDialogProxyWrapper::CreateInstance(a5, v6, v10, (void **)&v13);
    if ( Instance >= 0 )
    {
      v14 = 0LL;
      Instance = CConflictDialogDataDecorator::CreateInstance(
                   a4,
                   (struct IConflictDialogCallback *)v13,
                   (const struct CMappingData *)(v7 + a1 + 568),
                   v11,
                   (void **)&v14);
      if ( Instance >= 0 )
        Instance = CMappingDecorator::Initialize((struct IUnknown **)(a1 + 8 * (v6 + 2 * v6 + 65)), v14, v13);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  return (unsigned int)Instance;
}
