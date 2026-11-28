/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1804CF408
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1804CF734 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??1?$CTSmartObj@PEAXV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ @ 0x1802CB32C (--1-$CTSmartObj@PEAXV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180590D70 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, __int64 a3, __int64 a4)
{
  signed int PackageSidFromProcess; // esi
  void **v9; // r8
  int v10; // eax
  int *v11; // rax
  int v12; // eax
  int v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+38h] [rbp-31h]
  void *v16; // [rsp+40h] [rbp-29h]
  _DWORD v17[4]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v18; // [rsp+60h] [rbp-9h]
  _DWORD v19[4]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20; // [rsp+80h] [rbp+17h]
  DWORD dwProcessId; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF
  void *v23; // [rsp+E8h] [rbp+7Fh] BYREF

  PackageSidFromProcess = 0;
  memset_0(v19, 0, 0x20uLL);
  v20 = a3;
  v19[0] = 1;
  v19[2] = 7;
  memset_0(v17, 0, 0x20uLL);
  v17[0] = 2;
  v17[2] = 7;
  v18 = a4;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v23);
  if ( a2 == 3 )
  {
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v23, v9);
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    memset_0(&v14, 0, 0x20uLL);
    v16 = v23;
    v14 = 5;
    v15 = 12;
  }
  v22 = 0LL;
  v10 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &v22);
  if ( v10 )
  {
    if ( v10 > 0 )
      PackageSidFromProcess = (unsigned __int16)v10 | 0x80070000;
    else
      PackageSidFromProcess = v10;
  }
  else
  {
    v11 = &v14;
    if ( a2 != 3 )
      v11 = 0LL;
    v12 = VaultRemoveItem(v22, &Vault_Schema_WebPassword, v19, v17, v11, 0, v14, v15, v16);
    if ( v12 )
    {
      if ( v12 > 0 )
        PackageSidFromProcess = (unsigned __int16)v12 | 0x80070000;
      else
        PackageSidFromProcess = v12;
    }
    VaultCloseVault(&v22);
  }
LABEL_15:
  CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(&v23);
  return (unsigned int)PackageSidFromProcess;
}
