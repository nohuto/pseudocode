/*
 * XREFs of ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x180561C54
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x18020D920 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x18056201C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  __int64 v7; // rdx
  int v8; // ebx
  _DWORD *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0;
    v5[3] = 0;
    *(_QWORD *)v5 = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v10 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    v8 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(v6, v7, a2);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
