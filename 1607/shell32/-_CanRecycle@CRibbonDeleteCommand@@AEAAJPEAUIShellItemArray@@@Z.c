/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18015D0E0
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800596C0 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800AF070 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  HRESULT Instance; // ebx
  unsigned int i; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v7; // rbx
  char *v8; // rdi
  CRecycleBinManager *v9; // rcx
  __int64 (__fastcall *v10)(CRecycleBinManager *, const unsigned __int16 *); // rax
  HRESULT v11; // eax
  unsigned int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF

  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v13);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v13 )
    {
      for ( i = 0; i < v13; ++i )
      {
        if ( Instance != 1 )
          break;
        lpVtbl = a2->lpVtbl;
        v14 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, i, &v14);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v7 = v14;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pv) < 0 )
          {
            v18 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v18);
            if ( Instance >= 0 )
            {
              v17 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v17) < 0 )
              {
                Instance = 1;
              }
              else
              {
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v14, v16);
                if ( Instance >= 0 && (v16[0] & 4) != 0 )
                  Instance = 0;
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
          }
          else
          {
            v8 = (char *)this + 40;
            if ( *((_QWORD *)this + 5)
              || (Instance = SHCoCreateInstance(
                               0LL,
                               &CLSID_RecycleBinManager,
                               0LL,
                               &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                               (void **)this + 5),
                  Instance >= 0) )
            {
              v9 = *(CRecycleBinManager **)v8;
              v10 = *(__int64 (__fastcall **)(CRecycleBinManager *, const unsigned __int16 *))(**(_QWORD **)v8 + 128LL);
              if ( v10 == CRecycleBinManager::WillRecycle )
                v11 = CRecycleBinManager::WillRecycle(v9, (const unsigned __int16 *)pv);
              else
                v11 = v10(v9, (const unsigned __int16 *)pv);
              Instance = v11;
              if ( v11 )
                Instance = 1;
            }
          }
          CoTaskMemFree(pv);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
    }
  }
  return (unsigned int)Instance;
}
