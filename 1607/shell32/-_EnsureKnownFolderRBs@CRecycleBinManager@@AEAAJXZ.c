/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800AEF3C
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800AEDE8 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE414 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE508 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1800AF368 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT v2; // edi
  unsigned int i; // ebx
  __int64 v4; // rsi
  __int64 *v6; // r9
  unsigned __int16 *v7; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  void *ppv; // [rsp+40h] [rbp-39h] BYREF
  struct IKnownFolder *v10; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v11[4]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v12[80]; // [rsp+60h] [rbp-19h] BYREF

  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, LPVOID *, _DWORD *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, v11);
    if ( v2 >= 0 )
    {
      for ( i = 0; i < v11[0]; ++i )
      {
        v4 = 16LL * i;
        if ( (*(int (__fastcall **)(void *, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
               ppv,
               (char *)pv + v4,
               &v10) >= 0 )
        {
          if ( (unsigned int)IsRecycleBinKnownFolder(v10, &v7) )
          {
            if ( (int)SHStringFromGUIDW((char *)pv + v4, v12, 39LL) >= 0
              && (int)CRecycleBinManager::_FindRecycleBinByLocation(this, v7, 0LL, v6) < 0 )
            {
              CRecycleBinManager::_CreateRecycleBin((__int64)this, (const struct _GUID *)1, (__int64)v12, 0LL);
            }
            CoTaskMemFree(v7);
          }
          ((void (__fastcall *)(struct IKnownFolder *))v10->lpVtbl->Release)(v10);
        }
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
