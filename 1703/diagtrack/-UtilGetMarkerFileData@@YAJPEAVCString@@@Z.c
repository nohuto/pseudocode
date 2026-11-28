/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180166F60
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180165010 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180166740 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180166A34 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(void **this)
{
  int SystemDirectory2; // ebx
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  HANDLE FirstFileW; // rdi
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  LPCWSTR lpFileName[4]; // [rsp+28h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF

  lpFileName[2] = (LPCWSTR)-2LL;
  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  memset(&FindFileData, 0, sizeof(FindFileData));
  SystemDirectory2 = CString::GetSystemDirectory2((void **)lpFileName);
  if ( SystemDirectory2 >= 0 )
  {
    SystemDirectory2 = CString::Append((CString *)lpFileName, (size_t *)L"drivers\\*.mrk");
    if ( SystemDirectory2 >= 0 )
    {
      FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
      v6 = -1LL;
      if ( FirstFileW == (HANDLE)-1LL )
      {
        SystemDirectory2 = -2147023728;
      }
      else
      {
        FindFileData.cFileName[259] = 0;
        do
          ++v6;
        while ( FindFileData.cFileName[v6] );
        v7 = v6 - 1;
        v8 = v7;
        if ( v7 >= 0 )
        {
          while ( FindFileData.cFileName[v8] != 46 )
          {
            --v7;
            if ( --v8 < 0 )
              goto LABEL_19;
          }
          FindFileData.cFileName[v7] = 0;
        }
LABEL_19:
        SystemDirectory2 = CString::Copy(this, (const unsigned __int16 *)FindFileData.cFileName);
        if ( SystemDirectory2 >= 0 )
        {
          SystemDirectory2 = 0;
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            112LL,
            &WPP_1be5c1090e5030457e857519c416814d_Traceguids,
            (unsigned int)SystemDirectory2);
        }
        FindClose(FirstFileW);
      }
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v4 = 111LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v4 = 110LL;
LABEL_5:
      WPP_SF_D(v3[2], v4, &WPP_1be5c1090e5030457e857519c416814d_Traceguids, (unsigned int)SystemDirectory2);
    }
  }
  CString::UnInitialize((void **)lpFileName, 1);
  return (unsigned int)SystemDirectory2;
}
