/*
 * XREFs of ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180166710
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1801669B8 (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?ReadProgressValues@COperationDataProvider@@UEAAJPEA_K00000@Z @ 0x180162B90 (-ReadProgressValues@COperationDataProvider@@UEAAJPEA_K00000@Z.c)
 *     ?ReadCurrentItem@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180162D70 (-ReadCurrentItem@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z @ 0x180162DE0 (-ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTileCache::_RefreshCachedValues(__int64 a1, char a2)
{
  int v2; // edi
  COperationDataProvider *v5; // rcx
  __int64 (__fastcall *v6)(COperationDataProvider *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *); // rax
  int v7; // eax
  COperationDataProvider *v8; // rcx
  __int64 (__fastcall *v9)(COperationDataProvider *, struct IShellItem **, struct IShellItem **); // rax
  int v10; // eax
  COperationDataProvider *v11; // rcx
  __int64 (__fastcall *v12)(COperationDataProvider *, struct IShellItem **); // rax
  int v13; // eax
  struct IShellItem *ppv; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v16; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (a2 & 4) != 0 )
  {
    v5 = *(COperationDataProvider **)a1;
    v6 = *(__int64 (__fastcall **)(COperationDataProvider *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v5 + 48LL);
    if ( v6 == COperationDataProvider::ReadProgressValues )
      v7 = COperationDataProvider::ReadProgressValues(
             v5,
             (unsigned __int64 *)&ppv,
             (unsigned __int64 *)&v16,
             &v18,
             &v17,
             &v19,
             &v20);
    else
      v7 = v6(v5, (unsigned __int64 *)&ppv, (unsigned __int64 *)&v16, &v18, &v17, &v19, &v20);
    v2 = v7;
    if ( v7 < 0 )
      return (unsigned int)v2;
    *(_QWORD *)(a1 + 8) = ppv;
    *(_QWORD *)(a1 + 16) = v16;
    *(_QWORD *)(a1 + 24) = v17;
    *(_QWORD *)(a1 + 48) = v18;
    *(_QWORD *)(a1 + 40) = v19;
    *(_QWORD *)(a1 + 32) = v20;
    *(_DWORD *)(a1 + 80) |= 4u;
    *(_DWORD *)(a1 + 84) |= 4u;
  }
  if ( (a2 & 1) != 0 )
  {
    ppv = 0LL;
    v16 = 0LL;
    v8 = *(COperationDataProvider **)a1;
    v9 = *(__int64 (__fastcall **)(COperationDataProvider *, struct IShellItem **, struct IShellItem **))(**(_QWORD **)a1 + 32LL);
    if ( v9 == COperationDataProvider::ReadLocations )
      v10 = COperationDataProvider::ReadLocations(v8, &ppv, &v16);
    else
      v10 = v9(v8, &ppv, &v16);
    v2 = v10;
    if ( v10 >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 56), (struct IUnknown *)ppv);
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 64), (struct IUnknown *)v16);
      *(_DWORD *)(a1 + 80) |= 1u;
      *(_DWORD *)(a1 + 84) |= 1u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  if ( v2 >= 0 && (a2 & 2) != 0 )
  {
    ppv = 0LL;
    v11 = *(COperationDataProvider **)a1;
    v12 = *(__int64 (__fastcall **)(COperationDataProvider *, struct IShellItem **))(**(_QWORD **)a1 + 40LL);
    if ( v12 == COperationDataProvider::ReadCurrentItem )
      v13 = COperationDataProvider::ReadCurrentItem(v11, &ppv);
    else
      v13 = v12(v11, &ppv);
    if ( v13 >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), (struct IUnknown *)ppv);
      *(_DWORD *)(a1 + 80) |= 2u;
      *(_DWORD *)(a1 + 84) |= 2u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
