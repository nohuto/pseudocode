/*
 * XREFs of ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x140070480
 * Callers:
 *     <none>
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140029720 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall InProcEncryptHandle::_Initialize(InProcEncryptHandle *this)
{
  DWORD LastError; // edi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v5; // rcx
  FARPROC v6; // rax
  HMODULE v7; // rcx
  FARPROC v8; // rax
  HMODULE v9; // rcx
  FARPROC v10; // rax
  HMODULE v11; // rcx
  FARPROC v12; // rax
  HMODULE v13; // rcx
  FARPROC v14; // rax
  HMODULE v15; // rcx
  FARPROC v16; // rax
  HMODULE v17; // rcx
  FARPROC v18; // rax
  int v20; // [rsp+20h] [rbp-28h]
  int v21; // [rsp+20h] [rbp-28h]

  LastError = 0;
  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  *((_QWORD *)this + 9) = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "FveOpenVolumeW");
    v5 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 1) = ProcAddress;
    v6 = GetProcAddress(v5, "FveIsDeviceLockable");
    v7 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 2) = v6;
    v8 = GetProcAddress(v7, "FveGetDeviceLockoutData");
    v9 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 3) = v8;
    v10 = GetProcAddress(v9, "FveValidateDeviceLockoutState");
    v11 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 6) = v10;
    v12 = GetProcAddress(v11, "FveCloseVolume");
    v13 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 4) = v12;
    v14 = GetProcAddress(v13, "FveLockDevice");
    v15 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 5) = v14;
    v16 = GetProcAddress(v15, "FveUpdateDeviceLockoutState");
    v17 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 7) = v16;
    v18 = GetProcAddress(v17, "FveDisableDeviceLockoutState");
    *((_QWORD *)this + 8) = v18;
    if ( *((_QWORD *)this + 1)
      && *((_QWORD *)this + 2)
      && *((_QWORD *)this + 3)
      && *((_QWORD *)this + 6)
      && *((_QWORD *)this + 4)
      && *((_QWORD *)this + 5)
      && *((_QWORD *)this + 7)
      && v18 )
    {
      return LastError;
    }
    LastError = 1359;
    v21 = 184;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      1359LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\encrypthandler.cxx",
      v21,
      L"Missing FVE functions",
      &pPassword);
  }
  else
  {
    LastError = GetLastError();
    v20 = 135;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\encrypthandler.cxx",
      v20,
      L"LoadLibraryExW",
      &pPassword);
  }
  if ( (int)LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return LastError;
}
