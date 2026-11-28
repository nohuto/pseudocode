/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x18024D6CC
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x18024D990 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x18024C238 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18024CF10 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x18024D414 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ProcAddress; // r14
  signed int Error; // ebx
  __int64 v6; // r8
  int v7; // ecx
  CCheckDiskDialog *v8; // rcx
  _BYTE v10[9]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[2]; // [rsp+49h] [rbp-B7h]
  WCHAR szVolumeName[56]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+D0h] [rbp-30h] BYREF

  *((_DWORD *)this + 15) = 1;
  if ( GetVolumeInformationW(*((LPCWSTR *)this + 4), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ProcAddress = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ProcAddress )
    {
      Error = CCheckDiskDialog::_SetThisInTLS(this);
      if ( Error >= 0 )
      {
        v7 = *((_DWORD *)this + 17);
        *(_QWORD *)&v10[1] = 0LL;
        v11[0] = 0LL;
        *(_DWORD *)&v10[4] = v7;
        BYTE1(v11[0]) = *((_BYTE *)this + 72);
        *(_WORD *)v10 = 513;
        *(_QWORD *)((char *)v11 + 7) = L"SHELL";
        LOBYTE(v6) = *((_BYTE *)this + 64);
        ((void (__fastcall *)(WCHAR *, WCHAR *, __int64, _BYTE *, void *))ProcAddress)(
          szVolumeName,
          FileSystemNameBuffer,
          v6,
          v10,
          &CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v8);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    FreeLibrary(v3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 15) = 0;
  if ( !*((_DWORD *)this + 14) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( Error < 0 )
    CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  else
    return (unsigned int)*((_DWORD *)this + 10);
  return (unsigned int)Error;
}
