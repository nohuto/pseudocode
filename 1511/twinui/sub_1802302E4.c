/*
 * XREFs of sub_1802302E4 @ 0x1802302E4
 * Callers:
 *     sub_1802300FC @ 0x1802300FC (sub_1802300FC.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFEA0 @ 0x1801EFEA0 (sub_1801EFEA0.c)
 */

__int64 __fastcall sub_1802302E4(DWORD dwProcessId, _WORD *a2, unsigned int *a3)
{
  NTSTATUS v5; // esi
  unsigned int v6; // edi
  unsigned __int16 *v7; // rbp
  HANDLE v8; // r14
  signed __int32 LastError; // eax
  int v10; // ebx
  unsigned int v11; // ebx
  __int16 v12; // cx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  _WORD *v15; // rax
  unsigned __int16 *v16; // r8
  __int64 v17; // rdx
  ULONG ProcessInformationLength; // [rsp+68h] [rbp+10h] BYREF

  ProcessInformationLength = 512;
  v5 = -1073741820;
  v6 = 0;
  v7 = 0LL;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *a2 = 0;
  v8 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v8 )
    goto LABEL_17;
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
  if ( v10 >= 0 )
  {
LABEL_17:
    v11 = 0;
    do
    {
      if ( v11 >= 2 || ProcessInformationLength > 0x10000 )
        break;
      operator delete[](v7);
      v7 = (unsigned __int16 *)operator new(
                                 ProcessInformationLength + 2LL,
                                 (const struct std::nothrow_t *)&unk_1805F6980);
      v5 = v7
         ? NtQueryInformationProcess(
             v8,
             ProcessCommandLineInformation,
             v7,
             ProcessInformationLength,
             &ProcessInformationLength)
         : -1073741801;
      ++v11;
    }
    while ( v5 == -1073741820 );
    v10 = v5 >= 0 ? 0 : v5 | 0x10000000;
    if ( v10 >= 0 )
    {
      v12 = 34;
      v13 = *v7 >> 1;
      v7[v13 + 8] = 0;
      if ( v7[8] != 34 )
        v12 = 32;
      v14 = 1;
      if ( (unsigned int)v13 > 1 )
      {
        v15 = v7 + 9;
        while ( *v15 != v12 )
        {
          ++v14;
          ++v15;
          if ( v14 >= (unsigned int)v13 )
            goto LABEL_32;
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
          v17 = *a3;
          if ( v6 >= (int)v17 - 1 )
            v6 = v17 - 1;
          v10 = sub_1801EFEA0(a2, v17, (__int64)v16, v6);
        }
      }
LABEL_32:
      *a3 = v6;
    }
  }
  operator delete[](v7);
  if ( v8 )
    CloseHandle(v8);
  return (unsigned int)v10;
}
