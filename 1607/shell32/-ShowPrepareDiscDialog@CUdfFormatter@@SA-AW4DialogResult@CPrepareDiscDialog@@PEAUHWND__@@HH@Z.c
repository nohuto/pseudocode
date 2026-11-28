/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180436AFC
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18026E060 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180272794 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A6818 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x18012D6E8 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18026BC44 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18026BF88 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802A77C0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180436370 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x180436394 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180437090 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18043713C (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A36D8 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, int a2, int a3)
{
  unsigned __int64 v3; // rsi
  int v5; // r15d
  int v6; // r12d
  unsigned int v7; // edi
  int v8; // ebx
  unsigned int *v9; // r9
  HWND v10; // rcx
  BOOL v11; // ebx
  __int64 v12; // r14
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // eax
  int v17; // [rsp+30h] [rbp-A9h] BYREF
  int v18; // [rsp+34h] [rbp-A5h] BYREF
  HWND v19; // [rsp+38h] [rbp-A1h]
  LPARAM lParam; // [rsp+40h] [rbp-99h] BYREF
  __int128 v21; // [rsp+48h] [rbp-91h] BYREF
  int v22; // [rsp+58h] [rbp-81h]
  HANDLE hMutex; // [rsp+60h] [rbp-79h]
  void **v24; // [rsp+70h] [rbp-69h] BYREF
  CFormatEngine *v25; // [rsp+78h] [rbp-61h]
  int v26; // [rsp+80h] [rbp-59h]
  __int64 v27; // [rsp+88h] [rbp-51h]
  int v28; // [rsp+90h] [rbp-49h]
  char v29[36]; // [rsp+94h] [rbp-45h] BYREF
  int v30; // [rsp+B8h] [rbp-21h]
  int v31[3]; // [rsp+BCh] [rbp-1Dh] BYREF
  __int64 v32; // [rsp+C8h] [rbp-11h]
  __int64 v33; // [rsp+D0h] [rbp-9h]
  __int16 v34; // [rsp+D8h] [rbp-1h]
  __int64 v35; // [rsp+E0h] [rbp+7h]

  v3 = a2;
  v19 = a1;
  v5 = 1;
  do
  {
    lParam = 0xFFFFFFFFLL;
    v6 = 0;
    v22 = 0;
    v7 = 1;
    hMutex = 0LL;
    v21 = 0LL;
    if ( (v3 & 0x80000000) == 0LL && v3 < 0x1A )
    {
      LODWORD(lParam) = v3;
      v8 = CUdfFormatter::_OpenMutexForDrive((CUdfFormatter *)&lParam);
      if ( v8 < 0 )
      {
        v10 = (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[(int)lParam];
        if ( v10 )
          SetForegroundWindow(v10);
        else
          EnumWindows(CUdfFormatter::s_EnumWindowsBringToForeground, (LPARAM)&lParam);
      }
      else
      {
        v8 = CUdfFormatter::_InitializeInternal((CUdfFormatter *)&lParam, 0);
      }
      if ( v8 >= 0 )
      {
        v11 = 1;
        if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(v3, 0LL, 0, v9, 0LL, &v17) >= 0 )
          v11 = v17 != 0;
        if ( !a3 && v11 )
          v5 = 0;
        v12 = v21;
        v13 = 0;
        v14 = 0;
        do
        {
          if ( v14 >= *(_DWORD *)(v12 + 856) )
            break;
          if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v12 + 848) + 136LL + 208LL * v14), L"UDF") )
            v13 = 1;
          ++v14;
        }
        while ( !v13 );
        v31[1] = v5;
        v24 = &CPrepareDiscDialog::`vftable';
        v25 = (CFormatEngine *)v21;
        v26 = v3;
        v5 = 1;
        v27 = 0LL;
        v30 = v13;
        v31[0] = 0;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0;
        v35 = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
        v28 = 1;
        *(_WORD *)v29 = 0;
        CDBurn_MediaSupportedForBurn(v3, v31, &v18);
        v15 = CPrepareDiscDialog::Show(
                (CPrepareDiscDialog *)&v24,
                v19,
                (HWND *)&CUdfFormatter::s_rghwndCurrentWindowForDrives[v3]);
        v7 = v28;
        if ( v15 == 1 && v28 == 2 )
        {
          v7 = CUdfFormatter::DoFormat((int *)&lParam, v29, v34);
          if ( !v7 )
          {
            if ( HIDWORD(lParam) )
            {
              v6 = 1;
              CDBurn_SetHardwareCompatibilityWithUDF(v3, 0);
            }
          }
        }
        v24 = &CPrepareDiscDialog::`vftable';
        CFormatEngine::Release(v25);
      }
      else
      {
        LODWORD(lParam) = -1;
      }
    }
    SafeRelease<CFormatEngine>((CFormatEngine **)&v21);
    if ( hMutex )
    {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
  }
  while ( v6 );
  return v7;
}
