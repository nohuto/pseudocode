/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x18020D920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800B8FB0 (SHGetTemporaryPropertyForItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x1803D8C64 (--0CTransferConfirmation@@QEAA@XZ.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x180561C54 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 */

__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  CTransferConfirmation *v16; // rax
  CTransferConfirmation *v17; // rbx
  int v18; // r14d
  bool v19; // zf
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, IShellItem **); // rdi
  __int64 (__fastcall ***v22)(_QWORD, GUID *, IShellItem **); // rdi
  IShellItem *v23; // rbx
  int v24; // eax
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  LARGE_INTEGER v29; // rax
  void *v30; // rcx
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+40h] [rbp-C0h]
  int v35; // [rsp+44h] [rbp-BCh]
  int v36; // [rsp+48h] [rbp-B8h]
  int v37; // [rsp+4Ch] [rbp-B4h]
  int v38; // [rsp+50h] [rbp-B0h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT v40; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT ppropvar; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT v42; // [rsp+A0h] [rbp-60h] BYREF
  IShellItem *v43; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+D0h] [rbp-30h] BYREF
  BOOL v47[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v48[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v49; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v50; // [rsp+110h] [rbp+10h]
  int v51; // [rsp+118h] [rbp+18h]
  IShellItem *v52; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v53; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]

  v4 = (_QWORD *)((char *)a2 + 12);
  pv[0] = this;
  v6 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_RESOLVE_CONFLICTS;
  if ( !v6 )
    v6 = *(_QWORD *)((char *)a2 + 20);
  if ( !v6 )
    goto LABEL_30;
  v10 = *v4 - STCONFIRM_RESOLVE_UPDATEDELETE;
  if ( *v4 == STCONFIRM_RESOLVE_UPDATEDELETE )
    v10 = *(_QWORD *)((char *)a2 + 20);
  if ( !v10 )
    goto LABEL_30;
  v11 = *v4 - STCONFIRM_RESOLVE_DELETEUPDATE;
  if ( *v4 == STCONFIRM_RESOLVE_DELETEUPDATE )
    v11 = *(_QWORD *)((char *)a2 + 20);
  if ( !v11 )
    goto LABEL_30;
  v12 = *v4 - STCONFIRM_REPLACE_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_STREAM )
    v12 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_STREAM + 1);
  if ( !v12 )
    goto LABEL_30;
  v13 = *v4 - STCONFIRM_REPLACE_READONLY_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_READONLY_STREAM )
    v13 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_READONLY_STREAM + 1);
  if ( !v13 )
    goto LABEL_30;
  v14 = *v4 - STCONFIRM_REPLACE_SYSTEM_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_SYSTEM_STREAM )
    v14 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_SYSTEM_STREAM + 1);
  if ( !v14 )
    goto LABEL_30;
  v15 = *v4 - STCONFIRM_RENAME_REPLACE_STREAM;
  if ( *v4 == STCONFIRM_RENAME_REPLACE_STREAM )
    v15 = *(_QWORD *)((char *)a2 + 20);
  if ( v15 )
  {
    v16 = (CTransferConfirmation *)DirectUI::HAllocAndZero((DirectUI *)0x1A0);
    if ( v16 )
      v17 = CTransferConfirmation::CTransferConfirmation(v16);
    else
      v17 = 0LL;
    if ( v17 )
      v18 = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v17 + 8LL))(
              v17,
              a2,
              a3,
              a4,
              (char *)this + 24);
    else
      v18 = -2147024882;
    if ( v17 )
      (**(void (__fastcall ***)(CTransferConfirmation *, __int64))v17)(v17, 1LL);
  }
  else
  {
LABEL_30:
    memset_0(&v33, 0, 0x20uLL);
    v19 = (*(_BYTE *)a2 & 8) == 0;
    v33 = *((_QWORD *)a2 + 10);
    v36 = *((_DWORD *)a2 + 7);
    v37 = *((_DWORD *)a2 + 8);
    v38 = *((_DWORD *)a2 + 9);
    v35 = *((_DWORD *)a2 + 1);
    v20 = v34;
    if ( !v19 )
    {
      v20 = v34 | 1;
      v34 |= 1u;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v20 |= 2u;
      v34 = v20;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v34 = v20 | 4;
    memset_0(v48, 0, 0x60uLL);
    v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 5);
    psi = 0LL;
    v18 = (**v21)(v21, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &psi);
    if ( v18 >= 0 )
    {
      v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 6);
      v43 = 0LL;
      v18 = (**v22)(v22, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v43);
      if ( v18 >= 0 )
      {
        v23 = psi;
        v48[0] = psi;
        v52 = v43;
        v51 = 2 - (memcmp_0(v4, &STCONFIRM_RESOLVE_DELETEUPDATE, 0x10uLL) != 0);
        v24 = memcmp_0(v4, &STCONFIRM_RESOLVE_UPDATEDELETE, 0x10uLL);
        memset(&ppropvar, 0, sizeof(ppropvar));
        v55 = 2 - (v24 != 0);
        memset(&v42, 0, sizeof(v42));
        memset(&v40, 0, sizeof(v40));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v23, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
        {
          hVal = v50;
          if ( ppropvar.vt == 8 )
            hVal = ppropvar.hVal;
          v50 = hVal;
        }
        if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v42) >= 0 )
        {
          v26 = v49;
          if ( v42.vt == 8 )
            v26 = v42.hVal;
          v49 = v26;
        }
        if ( SHGetTemporaryPropertyForItem(v43, &PKEY_Sync_ConflictItemFullLocation, &v40) >= 0 )
        {
          v27 = v54;
          if ( v40.vt == 8 )
            v27 = v40.hVal;
          v54 = v27;
        }
        if ( SHGetTemporaryPropertyForItem(v43, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
        {
          v29 = v53;
          if ( pvar.vt == 8 )
            v29 = pvar.hVal;
          v53 = v29;
        }
        v44 = 0LL;
        v32 = 0LL;
        v18 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v28, v48, &v32);
        if ( v18 >= 0 )
        {
          *(_QWORD *)v47 = 0LL;
          v18 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64, __int64 *, BOOL *))(*(_QWORD *)pv[0] + 32LL))(
                  pv[0],
                  &v33,
                  v32,
                  &v44,
                  v47);
          if ( v18 >= 0 )
          {
            switch ( (_DWORD)v44 )
            {
              case 0x80000000:
                *(_DWORD *)a3 = 4;
                break;
              case 0x80000001:
                *(_DWORD *)a3 = 1;
                break;
              case 0:
                pv[0] = 0LL;
                pv[1] = 0LL;
                v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)v47 + 32LL))(
                        *(_QWORD *)v47,
                        0LL,
                        pv);
                if ( v18 >= 0 )
                  *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
                v30 = pv[0];
                pv[0] = 0LL;
                pv[1] = 0LL;
                CoTaskMemFree(v30);
                break;
            }
            if ( v18 >= 0 && a4 )
              *a4 = HIDWORD(v44);
          }
          if ( *(_QWORD *)v47 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v47 + 16LL))(*(_QWORD *)v47);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
        PropVariantClear(&pvar);
        PropVariantClear(&v40);
        PropVariantClear(&v42);
        PropVariantClear(&ppropvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v43);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&psi);
  }
  return (unsigned int)v18;
}
