/*
 * XREFs of sub_1800EBAF0 @ 0x1800EBAF0
 * Callers:
 *     sub_1800C6190 @ 0x1800C6190 (sub_1800C6190.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __multtenpow12 @ 0x1800EADB8 (__multtenpow12.c)
 *     sub_1801380AC @ 0x1801380AC (sub_1801380AC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800EBAF0(__int64 a1, _WORD *a2)
{
  _WORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rsi
  char *v11; // rcx
  int v12; // esi
  unsigned __int64 v13; // rdx
  signed __int64 v14; // rdi
  __int16 v15; // ax
  HANDLE FileW; // rax
  char *v17; // rsi
  void *v18; // rdi
  int v19; // r9d
  int v20; // r9d
  int v21; // eax
  void *v22; // rax
  void *v23; // rcx
  void *v24; // rbx
  void *v25; // rdx
  int v26; // r9d
  unsigned int v27; // eax
  DWORD nFileSizeLow; // edx
  int v29; // eax
  unsigned int v30; // ebx
  DWORD LastError; // ebx
  int v32; // ecx
  int v33; // edx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-68h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2 )
  {
    sub_1800E45D0(
      (int)retaddr,
      202,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      sub_1800E45D0(
        (int)retaddr,
        204,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
  }
  v6 = 0x7FFFFFFF - v5 + 1;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = operator new(v7, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = *(void **)(a1 + 16);
  v10 = v8;
  if ( v8 != v9 )
  {
    operator delete[](v9);
    *(_QWORD *)(a1 + 16) = v10;
  }
  v11 = *(char **)(a1 + 16);
  if ( !v11 )
  {
    sub_1800E45D0(
      (int)retaddr,
      207,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
    return 2147942414LL;
  }
  v12 = 0;
  if ( v6 - 1 > 0x7FFFFFFE )
    v12 = -2147024809;
  if ( v12 >= 0 )
  {
    v12 = 0;
    if ( v6 )
    {
      v13 = 2147483646 - v6;
      v14 = (char *)a2 - v11;
      while ( v6 + v13 )
      {
        v15 = *(_WORD *)&v11[v14];
        if ( !v15 )
          break;
        *(_WORD *)v11 = v15;
        v11 += 2;
        if ( !--v6 )
          goto LABEL_45;
      }
    }
    else
    {
LABEL_45:
      v11 -= 2;
      v12 = -2147024774;
    }
    goto LABEL_20;
  }
  if ( v6 )
LABEL_20:
    *(_WORD *)v11 = 0;
  if ( v12 < 0 )
  {
    sub_1800E45D0((int)retaddr, 209, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v12);
    return (unsigned int)v12;
  }
  FileW = CreateFileW(*(LPCWSTR *)(a1 + 16), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v17 = *(char **)(a1 + 24);
  v18 = FileW;
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v17);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 24) = v18;
  if ( v18 == (void *)-1LL )
    return sub_1801380AC();
  if ( !GetFileInformationByHandle(v18, &FileInformation) )
    return sub_180047FCC(
             (int)retaddr,
             215,
             (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v19);
  if ( FileInformation.nFileSizeHigh )
  {
    v32 = (int)retaddr;
    v33 = 218;
    goto LABEL_51;
  }
  if ( !ReadFile(*(HANDLE *)(a1 + 24), (LPVOID)(a1 + 32), 0x18u, &NumberOfBytesRead, 0LL) )
    return sub_180047FCC(
             (int)retaddr,
             220,
             (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v20);
  if ( NumberOfBytesRead != 24 )
  {
    v32 = (int)retaddr;
    v33 = 221;
    goto LABEL_51;
  }
  v21 = *(_DWORD *)(a1 + 36);
  if ( !v21 )
  {
    v32 = (int)retaddr;
    v33 = 225;
    goto LABEL_51;
  }
  if ( v21 == 1 )
  {
    if ( *(_DWORD *)(a1 + 32) == 24 )
      goto LABEL_33;
    v32 = (int)retaddr;
    v33 = 228;
LABEL_51:
    sub_1800E45D0(v32, v33, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", -2147024809);
    return 2147942487LL;
  }
  if ( *(_DWORD *)(a1 + 32) < 0x18u )
  {
    v32 = (int)retaddr;
    v33 = 232;
    goto LABEL_51;
  }
LABEL_33:
  if ( *(_DWORD *)(a1 + 48) >= FileInformation.nFileSizeLow )
  {
    v32 = (int)retaddr;
    v33 = 235;
    goto LABEL_51;
  }
  if ( !*(_DWORD *)(a1 + 52) )
  {
    v32 = (int)retaddr;
    v33 = 236;
    goto LABEL_51;
  }
  if ( SetFilePointer(*(HANDLE *)(a1 + 24), *(_DWORD *)(a1 + 44), 0LL, 0) == -1 )
  {
    sub_1800E45D0(
      (int)retaddr,
      239,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147418113);
    return 2147549183LL;
  }
  v22 = operator new(*(unsigned int *)(a1 + 48), (const struct std::nothrow_t *)&unk_1805F6980);
  v23 = *(void **)(a1 + 56);
  v24 = v22;
  if ( v22 != v23 )
  {
    operator delete[](v23);
    *(_QWORD *)(a1 + 56) = v24;
  }
  v25 = *(void **)(a1 + 56);
  if ( !v25 )
  {
    sub_1800E45D0(
      (int)retaddr,
      242,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
    return 2147942414LL;
  }
  if ( !ReadFile(*(HANDLE *)(a1 + 24), v25, *(_DWORD *)(a1 + 48), &NumberOfBytesRead, 0LL) )
    return sub_180047FCC(
             (int)retaddr,
             245,
             (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v26);
  v27 = *(_DWORD *)(a1 + 48);
  if ( NumberOfBytesRead != v27 )
  {
    v32 = (int)retaddr;
    v33 = 246;
    goto LABEL_51;
  }
  nFileSizeLow = FileInformation.nFileSizeLow;
  *(_DWORD *)(a1 + 112) = v27 / *(_DWORD *)(a1 + 52);
  v29 = _multtenpow12((_DWORD *)a1, nFileSizeLow);
  v30 = v29;
  if ( v29 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 250, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v29);
  return v30;
}
