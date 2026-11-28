/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801F816C
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801F8F8C (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v4; // ebx
  DWORD v6; // eax
  DWORD CurrentProcessId; // eax
  DWORD v8; // r12d
  int v9; // edi
  DWORD v10; // r8d
  HANDLE v11; // rax
  void *v12; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v15; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v16; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  v6 = cbNeeded >> 2;
  if ( cbNeeded >> 2 > 0x800 )
    v6 = 2048;
  cbNeeded = v6;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v8 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  v9 = 0;
  if ( !cbNeeded )
    return v4;
  while ( 1 )
  {
    if ( !ProcessIdToSessionId(idProcess[v9], &v15) )
      goto LABEL_15;
    if ( v15 != pSessionId )
      goto LABEL_15;
    v10 = idProcess[v9];
    if ( v8 == v10 )
      goto LABEL_15;
    v11 = OpenProcess(0x410u, 0, v10);
    v12 = v11;
    if ( !v11 )
      goto LABEL_15;
    if ( K32EnumProcessModules(v11, &hModule, 8u, &v16)
      && K32GetModuleBaseNameW(v12, hModule, BaseName, 0x104u)
      && !_wcsicmp((const wchar_t *)BaseName, a1) )
    {
      break;
    }
    CloseHandle(v12);
LABEL_15:
    if ( ++v9 >= cbNeeded )
      return v4;
  }
  v4 = idProcess[v9];
  *a2 = v12;
  return v4;
}
