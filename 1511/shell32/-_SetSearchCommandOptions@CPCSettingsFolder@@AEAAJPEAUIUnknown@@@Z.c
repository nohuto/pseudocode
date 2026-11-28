/*
 * XREFs of ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18027FA7C
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18027F1B8 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetSearchCommandOptions(CPCSettingsFolder *this, struct IUnknown *a2)
{
  __int128 v3; // xmm0
  int v4; // ebx
  __int128 *v6; // [rsp+20h] [rbp-79h] BYREF
  int v7; // [rsp+28h] [rbp-71h]
  __int128 v8; // [rsp+2Ch] [rbp-6Dh]
  __int128 v9; // [rsp+40h] [rbp-59h] BYREF
  __int128 v10; // [rsp+50h] [rbp-49h] BYREF
  DBID v11; // [rsp+60h] [rbp-39h]
  __int128 v12; // [rsp+80h] [rbp-19h]
  __int64 v13; // [rsp+90h] [rbp-9h]
  __int128 v14; // [rsp+98h] [rbp-1h]
  DBID v15; // [rsp+A8h] [rbp+Fh]
  __int128 v16; // [rsp+C8h] [rbp+2Fh]
  __int64 v17; // [rsp+D8h] [rbp+3Fh]

  LOWORD(v12) = 11;
  *(_QWORD *)&v9 = 0x11CEF8D7A7AC77EDLL;
  WORD4(v12) = -1;
  LODWORD(v10) = 4;
  *(_QWORD *)((char *)&v10 + 4) = 1LL;
  v14 = v10;
  *((_QWORD *)&v9 + 1) = 0x258000F8200098A7LL;
  v16 = v12;
  v3 = v9;
  *(_QWORD *)&v9 = 0LL;
  v11 = DB_NULLID;
  v15 = DB_NULLID;
  LODWORD(v14) = 16;
  v8 = v3;
  v6 = &v10;
  v7 = 2;
  v17 = v13;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int128 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0c733a79_2a1c_11ce_ade5_00aa0044773d,
         &v9);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 **))(*(_QWORD *)v9 + 32LL))(v9, 1LL, &v6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v4;
}
