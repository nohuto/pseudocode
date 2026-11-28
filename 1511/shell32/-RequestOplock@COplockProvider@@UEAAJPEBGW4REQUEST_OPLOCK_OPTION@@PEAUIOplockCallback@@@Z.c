/*
 * XREFs of ?RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z @ 0x1805192A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DriveType @ 0x180152880 (DriveType.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall COplockProvider::RequestOplock(char *a1, char *a2, int a3, __int64 a4)
{
  _WORD *v5; // r15
  int Error; // ebx
  int DriveNumberW; // eax
  int v11; // eax
  HANDLE v12; // rsi
  int v13; // eax
  _CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = a1 + 230;
  Error = StringCchCopyW(a1 + 230, 260LL, a2);
  if ( Error < 0 )
    goto LABEL_19;
  if ( PathIsNetworkPathW((LPCWSTR)a2) || PathGetDriveNumberW((LPCWSTR)a2) == -1 )
  {
    Error = 1;
LABEL_18:
    if ( Error >= 0 )
      return (unsigned int)Error;
LABEL_19:
    *v5 = 0;
    return (unsigned int)Error;
  }
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a2);
  if ( (unsigned int)(DriveType(DriveNumberW) - 2) <= 1 )
  {
    memset_0(&pCreateExParams, 0, sizeof(pCreateExParams));
    v11 = 0;
    pCreateExParams.dwSize = 32;
    if ( a3 == 1 )
      v11 = 0x200000;
    pCreateExParams.dwFileFlags = v11 | 0x40040000;
    v12 = CreateFile2((LPCWSTR)a2, 0x80000000, 1u, 3u, &pCreateExParams);
    if ( v12 == (HANDLE)-1LL )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_19;
    }
    v13 = (*(__int64 (__fastcall **)(char *, HANDLE, __int64))(*(_QWORD *)a1 + 40LL))(a1, v12, a4);
    Error = v13;
    if ( v13 < 0 )
    {
      if ( v13 == -2147024809 || v13 == -2147024895 )
        Error = 1;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          295LL,
          (__int64)"shell\\lib\\oplock.cpp",
          (const char *)(unsigned int)Error);
    }
    CloseHandle(v12);
    goto LABEL_18;
  }
  return 1;
}
