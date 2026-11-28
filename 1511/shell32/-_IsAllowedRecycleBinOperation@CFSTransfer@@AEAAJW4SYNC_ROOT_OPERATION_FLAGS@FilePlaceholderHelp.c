/*
 * XREFs of ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18043D1D8
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180438050 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DD82C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180242B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4D3C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18043AC60 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x18043CF5C (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_IsAllowedRecycleBinOperation(__int64 a1, char a2, _BYTE *a3)
{
  int inited; // r14d
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  char v9; // si
  int v10; // eax
  __int64 v11; // rdx
  const struct _GUID *v12; // r8
  void *v13; // rdi
  int v14; // eax
  LPVOID v16[2]; // [rsp+30h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-29h]
  void *v18; // [rsp+50h] [rbp-19h] BYREF
  void *v19; // [rsp+58h] [rbp-11h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h]
  __int64 v22; // [rsp+70h] [rbp+7h]
  __int64 v23; // [rsp+78h] [rbp+Fh] BYREF

  *a3 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)a1);
  if ( inited >= 0 )
  {
    IsPathUnderRecycleBin(
      *(struct IRecycleBinManager **)(a1 + 808),
      *(const unsigned __int16 **)(a1 + 184),
      (int *)&v18);
    if ( (_DWORD)v18 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 808) + 32LL))(
              *(_QWORD *)(a1 + 808),
              *(_QWORD *)(a1 + 184),
              v16) )
      {
        v7 = *(const WCHAR **)(a1 + 240);
        ppszPathOut = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( !v7 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
          v8 = *(const WCHAR **)(a1 + 232);
          v21 = -1LL;
          v22 = -1LL;
          inited = PathAllocCombine(v8, (PCWSTR)(a1 + 264), 1u, &ppszPathOut);
          if ( inited < 0 )
          {
LABEL_27:
            UnInitDeletedItem(v16);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
            return (unsigned int)inited;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)PathComparePaths(lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 240) )
          {
            *(_QWORD *)(a1 + 240) = ppszPathOut;
            *(_DWORD *)(a1 + 788) = 0;
            ppszPathOut = 0LL;
            v22 = 0LL;
            v21 = 0LL;
          }
        }
        else
        {
          v19 = 0LL;
          v9 = 0;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
          inited = CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v19);
          if ( inited >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL))(
                    v19,
                    lpString2,
                    0LL,
                    0LL,
                    0LL);
            inited = v10;
            if ( v10 < 0 )
            {
              if ( (unsigned int)IsErrorNotFoundHResult(v10) )
                inited = 0;
            }
            else
            {
              v9 = 1;
            }
            if ( inited >= 0 && (v9 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 208) )
              {
                inited = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 192) & 0x10) != 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
                inited = CFSTransfer::_CreatePlaceholderStatusNotCondition(
                           (const unsigned __int16 **)a1,
                           v11,
                           v12,
                           &v18);
                if ( inited >= 0 )
                {
                  v13 = v18;
                  v23 = 0LL;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
                  v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, 1LL, &v23);
                  if ( !v14 )
                    v14 = -2144927677;
                  inited = v14;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
              }
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        }
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)inited;
}
