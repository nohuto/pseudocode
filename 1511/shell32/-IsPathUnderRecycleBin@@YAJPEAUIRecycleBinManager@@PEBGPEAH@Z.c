/*
 * XREFs of ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640
 * Callers:
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180022990 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x18042B3E8 (-_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18043D1D8 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180011CD8 (-InternalRelease@-$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180023AD0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsPathUnderRecycleBin(struct IRecycleBinManager *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // ebx
  CRecycleBinManager *v6; // rdi
  unsigned int v7; // esi
  HRESULT Instance; // eax
  int (*v9)(CRecycleBinManager *__hidden, const unsigned __int16 *, int *); // rbp
  int IsRecycled; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  *a3 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  v6 = this;
  v7 = 0;
  if ( this
    || (Microsoft::WRL::ComPtr<IRecycleBinManager>::InternalRelease((CRecycleBinManager **)SecuritySet),
        Instance = SHCoCreateInstance(
                     0LL,
                     &CLSID_RecycleBinManager,
                     0LL,
                     &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                     (void **)SecuritySet),
        v6 = *(CRecycleBinManager **)SecuritySet,
        v7 = Instance,
        Instance >= 0) )
  {
    v9 = *(int (**)(CRecycleBinManager *__hidden, const unsigned __int16 *, int *))(*(_QWORD *)v6 + 112LL);
    if ( v9 == CRecycleBinManager::IsRecycled )
      IsRecycled = CRecycleBinManager::IsRecycled(v6, a2, 0LL);
    else
      IsRecycled = ((__int64 (__fastcall *)(CRecycleBinManager *, const unsigned __int16 *, _QWORD))v9)(v6, a2, 0LL);
    LOBYTE(v3) = IsRecycled == 0;
    *a3 = v3;
  }
  Microsoft::WRL::ComPtr<IRecycleBinManager>::InternalRelease((CRecycleBinManager **)SecuritySet);
  return v7;
}
