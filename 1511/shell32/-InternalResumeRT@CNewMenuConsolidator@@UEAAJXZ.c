/*
 * XREFs of ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x1804B1560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180372BE4 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3EB8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenuConsolidator::InternalResumeRT(HANDLE *this)
{
  int v1; // ebx
  DWORD v3; // edi
  BYTE *v4; // rdi
  const BYTE *lpData; // rcx
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  int v9; // [rsp+68h] [rbp-A0h]
  int v10; // [rsp+6Ch] [rbp-9Ch]
  DWORD dwDisposition; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Name[264]; // [rsp+78h] [rbp-90h] BYREF

  v1 = 0;
  *(_QWORD *)Data = 0LL;
  v9 = 0;
  v10 = 0;
  v3 = 0;
  do
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, v3, Name, 0x104u) )
      break;
    if ( (unsigned int)_HasShellNew(Name, 0LL, 0LL) )
      v1 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)Data, Name);
    ++v3;
  }
  while ( v1 >= 0 );
  v4 = *(BYTE **)Data;
  if ( v1 >= 0 )
  {
    if ( WaitForSingleObject(this[9], 0xFFFFFFFF) )
    {
      v1 = -2147467259;
    }
    else
    {
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      v1 = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
             0,
             0LL,
             0,
             0x20006u,
             0LL,
             &hKey,
             &dwDisposition);
      if ( !v1 )
      {
        if ( dwDisposition == 1 )
        {
          lpData = (const BYTE *)&pvParam;
          if ( v4 )
            lpData = v4;
          RegSetValueExW(hKey, L"Classes", 0, 7u, lpData, 2 * v9 + 2);
          *(_DWORD *)Data = 8;
          *(_DWORD *)&Data[4] = 393216;
          RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
        }
        else
        {
          v1 = 183;
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(this[9]);
      if ( v1 > 0 )
        v1 = (unsigned __int16)v1 | 0x80070000;
    }
  }
  SetEvent(this[10]);
  CoTaskMemFree(v4);
  return (unsigned int)v1;
}
