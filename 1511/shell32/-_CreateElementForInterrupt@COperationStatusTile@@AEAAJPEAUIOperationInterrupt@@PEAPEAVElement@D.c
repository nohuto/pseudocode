/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1803640F8
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x18035CCD0 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x18035D790 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18036EECC (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x18036EF84 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        int (__fastcall ***a2)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **),
        struct DirectUI::Element **a3)
{
  int (__fastcall **v4)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **); // rax
  const struct CDUIResourceManager *v7; // rcx
  struct DirectUI::Element *v8; // r8
  unsigned int *v9; // r9
  __int64 v10; // rcx
  int ProgressValues; // esi
  __int64 (__fastcall **v12)(struct IOperationInterrupt *, GUID *, __int64 *); // rax
  __int64 v13; // rcx
  unsigned __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  struct IConfirmationInterrupt *v16; // [rsp+58h] [rbp-40h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v16 = 0LL;
  if ( (*v4)((struct IOperationInterrupt *)a2, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v16) < 0 )
  {
    v12 = (__int64 (__fastcall **)(struct IOperationInterrupt *, GUID *, __int64 *))*a2;
    v17 = 0LL;
    ProgressValues = (*v12)((struct IOperationInterrupt *)a2, &GUID_7ccbc4d6_7ac7_415c_b5be_faf75d8a1e85, &v17);
    if ( ProgressValues >= 0 )
    {
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 416),
                         0LL,
                         0LL,
                         0LL,
                         &v15,
                         0LL,
                         0LL);
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           *(_QWORD *)(*((_QWORD *)this + 19) + 200LL),
                           v15,
                           *((unsigned int *)this + 36),
                           v17,
                           *((_QWORD *)this + 11),
                           *(_QWORD *)(*((_QWORD *)this + 19) + 200LL));
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v13, &OperationManager_ConflictCreated_Info, *((unsigned int *)this + 24));
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  }
  else
  {
    (*(void (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)v16 + 64LL))(v16, (char *)this + 400);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v7, v16, v8, v9, a3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v10, &OperationManager_ConfirmationCreated_Info, *((unsigned int *)this + 24));
  }
  if ( ProgressValues >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 47));
    ((void (__fastcall *)(int (__fastcall ***)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **), char *))(*a2)[5])(
      a2,
      (char *)this + 376);
  }
  if ( v16 )
    (*(void (__fastcall **)(struct IConfirmationInterrupt *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)ProgressValues;
}
