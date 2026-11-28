/*
 * XREFs of K32GetProcessImageFileNameA @ 0x180085F90
 * Callers:
 *     <none>
 * Callees:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 */

DWORD __stdcall K32GetProcessImageFileNameA(HANDLE hProcess, LPSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  LPCWCH *v7; // rax
  LPCWCH *v8; // rdi
  int InformationProcess; // eax
  ULONG v10; // eax
  DWORD v11; // ebx
  DWORD v13; // eax

  v3 = 2 * nSize + 16;
  v7 = (LPCWCH *)LocalAlloc(0, v3);
  v8 = v7;
  if ( !v7 )
    return 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
  if ( InformationProcess == -1073741820 )
    InformationProcess = -1073741789;
  if ( InformationProcess >= 0 )
  {
    v13 = WideCharToMultiByte(0, 0, v8[1], *(unsigned __int16 *)v8 >> 1, lpImageFileName, nSize, 0LL, 0LL);
    v11 = v13;
    if ( v13 )
    {
      if ( lpImageFileName[v13 - 1] )
      {
        if ( v13 < nSize )
          lpImageFileName[v13] = 0;
      }
      else
      {
        v11 = v13 - 1;
      }
    }
  }
  else
  {
    v10 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v10);
    v11 = 0;
  }
  LocalFree(v8);
  return v11;
}
