/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180028048
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x18002A4F4 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x18002A8E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(struct CString *this)
{
  int v2; // edx
  int v3; // r8d
  int SystemDirectoryW; // ebx
  HANDLE FirstFileW; // rdi
  __int64 v6; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  LPCWSTR lpFileName[4]; // [rsp+28h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF

  lpFileName[2] = (LPCWSTR)-2LL;
  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  FindFileData.dwFileAttributes = 0;
  memset_0(&FindFileData.ftCreationTime, 0, 0x24CuLL);
  SystemDirectoryW = CString::GetSystemDirectoryW((CString *)lpFileName, v2, v3);
  if ( SystemDirectoryW < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_5;
    v9 = 77LL;
LABEL_9:
    WPP_SF_D(v8[2], v9, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids, (unsigned int)SystemDirectoryW);
    goto LABEL_5;
  }
  SystemDirectoryW = CString::Append((CString *)lpFileName, L"drivers\\*.mrk");
  if ( SystemDirectoryW < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_5;
    v9 = 78LL;
    goto LABEL_9;
  }
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  v6 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    SystemDirectoryW = -2147023728;
  }
  else
  {
    FindFileData.cFileName[259] = 0;
    do
      ++v6;
    while ( FindFileData.cFileName[v6] );
    v10 = v6 - 1;
    v11 = v10;
    if ( v10 >= 0 )
    {
      while ( FindFileData.cFileName[v11] != 46 )
      {
        --v10;
        if ( --v11 < 0 )
          goto LABEL_20;
      }
      FindFileData.cFileName[v10] = 0;
    }
LABEL_20:
    SystemDirectoryW = CString::Copy(this, (const unsigned __int16 *)FindFileData.cFileName);
    if ( SystemDirectoryW >= 0 )
    {
      SystemDirectoryW = 0;
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        79LL,
        &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids,
        (unsigned int)SystemDirectoryW);
    }
    FindClose(FirstFileW);
  }
LABEL_5:
  CString::UnInitialize((CString *)lpFileName, 1);
  return (unsigned int)SystemDirectoryW;
}
