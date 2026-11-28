/*
 * XREFs of ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18037DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     Template_z @ 0x180093B80 (Template_z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Template_zq @ 0x18028E654 (Template_zq.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037E600 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ @ 0x18037E744 (-_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803D3D24 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803D4938 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::Save(__int64 a1, const wchar_t *a2, int a3)
{
  int Error; // edi
  int v7; // esi
  int PlaceholderFile; // eax
  bool v9; // si
  char *v10; // rbx
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp-48h] BYREF
  char FileInformation[8]; // [rsp+48h] [rbp-40h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-38h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(a1, &FilePlaceholder_Save_Start, a2);
  Error = *(_QWORD *)(a1 + 96) != 0LL ? 0x800704DF : 0;
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        Error = -2147418113;
        goto LABEL_29;
      }
      v7 = 2;
    }
    else
    {
      v7 = 1;
    }
    if ( !*(_QWORD *)(a1 + 96) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      v12 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 96,
                (__int64)a2,
                0xFFFFFFFFFFFFFFFFuLL);
      if ( Error >= 0 )
      {
        hFile = 0LL;
        PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(a2, 0x40000000LL, 0LL);
        Error = PlaceholderFile;
        if ( v7 == 2 )
          v9 = PlaceholderFile >= 0 && GetLastError() != 183;
        else
          v9 = PlaceholderFile >= 0;
        v10 = (char *)hFile;
        if ( Error < 0
          || (*(_DWORD *)(a1 + 120) = 50,
              Error = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                        v10,
                        0LL,
                        a1 + 124,
                        0LL),
              Error < 0)
          || (Error = CFilePlaceholder::_GetFileDataFromHandle((CFilePlaceholder *)(a1 - 16), v10), Error < 0)
          || (Error = CFilePlaceholder::_SetExtrinsicPropertyStoreFileNameAndGrfMode((CFilePlaceholder *)(a1 - 16)),
              Error < 0) )
        {
          if ( v9 )
          {
            FileInformation[0] = 1;
            if ( SetFileInformationByHandle(v10, FileDispositionInfo, FileInformation, 1u) )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
        }
        if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v10);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    }
  }
LABEL_29:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(a1, &FilePlaceholder_Save_Stop, a2, Error);
  return (unsigned int)Error;
}
