/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x1803C7DF4
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CDF14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18040D608 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180233948 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x1803C4BD4 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, char *a2, char a3, unsigned int a4)
{
  HANDLE FileW; // rax
  signed int v7; // eax
  void *v8; // rcx
  char *v9; // rdi
  int v10; // ebp
  __int64 v11; // rsi
  unsigned int v12; // esi
  int v13; // eax
  LPVOID v14; // rbx
  LPVOID pv; // [rsp+48h] [rbp-50h] BYREF

  pv = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v7 = ResultFromWin32Handle(FileW, &pv);
  v9 = (char *)pv;
  v10 = v7;
  if ( v7 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&a2[2 * v11] );
    v12 = v11 + 1;
    pv = 0LL;
    v13 = CTCoAllocPolicy::Alloc(v8, 1, 2 * v12 + 24, &pv);
    v14 = pv;
    v10 = v13;
    if ( v13 >= 0 )
    {
      *(_BYTE *)pv = a3 & 1;
      *((_DWORD *)v14 + 4) = 2 * v12;
      v10 = StringCchCopyW((char *)v14 + 20, v12, a2);
      if ( v10 >= 0 )
        v10 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v9, v14, 2 * v12 + 24, a4);
    }
    CoTaskMemFree(v14);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return (unsigned int)v10;
}
