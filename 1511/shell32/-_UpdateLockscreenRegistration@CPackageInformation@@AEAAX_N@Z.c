/*
 * XREFs of ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180240880 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     CLockScreenApplicationManager_CreateInstance @ 0x18052F044 (CLockScreenApplicationManager_CreateInstance.c)
 */

void __fastcall CPackageInformation::_UpdateLockscreenRegistration(CPackageInformation *this, char a2)
{
  char v2; // r14
  int v4; // ecx
  __int64 v5; // rcx
  __int64 i; // r12
  __int64 *v7; // rbx
  __int64 v8; // rax
  bool v9; // si
  char v10; // si
  char *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  __int128 v19; // [rsp+40h] [rbp-40h] BYREF
  int v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  ULONG v22; // [rsp+68h] [rbp-18h] BYREF

  v2 = a2;
  if ( *((_QWORD *)this + 29) )
  {
    v4 = *((_DWORD *)this + 34);
    if ( (unsigned int)(v4 + 1) <= 1 || v4 == 2 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      if ( (int)CLockScreenApplicationManager_CreateInstance(v5, &v21) >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 58); i = (unsigned int)(i + 1) )
        {
          v7 = *(__int64 **)(*((_QWORD *)this + 28) + 24 * i + 8);
          if ( v7 )
          {
            if ( (unsigned int)(*((_DWORD *)this + 34) + 1) <= 1 )
              goto LABEL_33;
            v8 = *v7;
            v9 = 0;
            v18 = *(_QWORD *)(*((_QWORD *)this + 28) + 24 * i + 8);
            (*(void (__fastcall **)(__int64 *))(v8 + 8))(v7);
            v20 = 14;
            v19 = PKEY_Tile_Flags;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                        &v18,
                        (__int64)&v19,
                        0,
                        &v22) >= 0 )
            {
              if ( *(_DWORD *)(*((_QWORD *)this + 28) + 24 * i + 16) == 1 )
                v10 = (unsigned __int8)v22 >> 2;
              else
                v10 = (unsigned __int8)v22 >> 3;
              v9 = (v10 & 1) == 0;
            }
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
            if ( v9 )
            {
LABEL_33:
              if ( !v2 )
              {
                LODWORD(v16) = -1;
                v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v21 + 56LL))(
                        v21,
                        *(unsigned int *)(*((_QWORD *)this + 28) + 24 * i + 16),
                        0LL,
                        *(_QWORD *)(*((_QWORD *)this + 28) + 24 * i + 8),
                        v16,
                        1);
                v14 = *((_QWORD *)this + 28);
                if ( *(_DWORD *)(v14 + 24 * i + 16) == 1 )
                {
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  {
                    v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RemoveLSN_Tile;
                    goto LABEL_42;
                  }
                }
                else if ( *(_DWORD *)(v14 + 24 * i + 16) == 2 )
                {
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  {
                    v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RemoveLSN_Badge;
                    goto LABEL_42;
                  }
                }
                else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                {
                  v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RemoveLSN_Alarm;
                  goto LABEL_42;
                }
              }
            }
            else
            {
              v11 = (char *)this + 112;
              if ( !v2 )
                v11 = (char *)this + 88;
              v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v21 + 64LL))(
                      v21,
                      *(unsigned int *)(*((_QWORD *)this + 28) + 24 * i + 16),
                      0LL,
                      *(_QWORD *)(*((_QWORD *)this + 28) + 24 * i),
                      *(_QWORD *)v11);
              v2 = a2;
              v14 = *((_QWORD *)this + 28);
              if ( a2 )
              {
                if ( *(_DWORD *)(v14 + 24 * i + 16) == 1 )
                {
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  {
                    v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RevertUpdateLSN_Tile;
LABEL_42:
                    Template_zq(v13, v15, *(const wchar_t **)(v14 + 24 * i), v12);
                  }
                }
                else if ( *(_DWORD *)(v14 + 24 * i + 16) == 2 )
                {
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  {
                    v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RevertUpdateLSN_Badge;
                    goto LABEL_42;
                  }
                }
                else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                {
                  v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_RevertUpdateLSN_Alarm;
                  goto LABEL_42;
                }
              }
              else if ( *(_DWORD *)(v14 + 24 * i + 16) == 1 )
              {
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                {
                  v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_UpdateLSN_Tile;
                  goto LABEL_42;
                }
              }
              else if ( *(_DWORD *)(v14 + 24 * i + 16) == 2 )
              {
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                {
                  v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_UpdateLSN_Badge;
                  goto LABEL_42;
                }
              }
              else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
              {
                v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_UpdateLSN_Alarm;
                goto LABEL_42;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    }
  }
}
