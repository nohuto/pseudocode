/*
 * XREFs of ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801D77B0
 * Callers:
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D75F4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800CD580 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Common::GetProcessArgsByPID(DWORD pid, wchar_t *argsBuf, unsigned int *argsBufSize)
{
  NTSTATUS v5; // ebp
  unsigned int v6; // edi
  unsigned __int16 *v7; // rsi
  HANDLE v8; // r14
  signed int LastError; // eax
  int v10; // ebx
  unsigned int v11; // ebx
  __int16 v12; // cx
  __int64 v13; // r9
  unsigned int v14; // edx
  _WORD *v15; // rax
  const wchar_t *v16; // r8
  unsigned __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int cmdLineBufferSize; // [rsp+68h] [rbp+10h] BYREF

  cmdLineBufferSize = 512;
  v5 = -1073741820;
  v6 = 0;
  v7 = 0LL;
  if ( !argsBuf || !argsBufSize )
    return 2147500035LL;
  *argsBuf = 0;
  v8 = OpenProcess(0x1000u, 0, pid);
  if ( v8 )
    goto LABEL_16;
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
  if ( v10 >= 0 )
  {
LABEL_16:
    v11 = 0;
    do
    {
      if ( v11 >= 2 || cmdLineBufferSize > 0x10000 )
        break;
      operator delete[](v7);
      v7 = (unsigned __int16 *)operator new[](cmdLineBufferSize + 2LL, &std::nothrow);
      v5 = v7
         ? NtQueryInformationProcess(v8, ProcessCommandLineInformation, v7, cmdLineBufferSize, &cmdLineBufferSize)
         : -1073741801;
      ++v11;
    }
    while ( v5 == -1073741820 );
    v10 = v5 | 0x10000000;
    if ( v5 >= 0 )
      v10 = 0;
    if ( v10 >= 0 )
    {
      v12 = 34;
      v13 = *v7 >> 1;
      v7[v13 + 8] = 0;
      v14 = 1;
      if ( v7[8] != 34 )
        v12 = 32;
      if ( (unsigned int)v13 > 1 )
      {
        v15 = v7 + 9;
        while ( *v15 != v12 )
        {
          ++v14;
          ++v15;
          if ( v14 >= (unsigned int)v13 )
            goto LABEL_31;
        }
        v6 = v13 - v14;
        v16 = &v7[v14 + 9];
        if ( v16 && v6 )
        {
          do
          {
            if ( *v16 != 32 )
              break;
            ++v16;
            --v6;
          }
          while ( v6 );
          v17 = *argsBufSize;
          v18 = v17 - 1;
          if ( v6 < (int)v17 - 1 )
            v18 = v6;
          v6 = v18;
          v10 = StringCchCopyNW(argsBuf, v17, v16, v18);
        }
      }
LABEL_31:
      *argsBufSize = v6;
    }
  }
  operator delete[](v7);
  if ( v8 )
    CloseHandle(v8);
  return (unsigned int)v10;
}
