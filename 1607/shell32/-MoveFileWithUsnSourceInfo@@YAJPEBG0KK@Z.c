/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18045581C
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18049979C (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x180453A94 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, char *a2, char a3, int a4)
{
  HANDLE FileW; // rax
  void *v8; // rcx
  int v9; // esi
  __int64 v10; // rdi
  unsigned int v11; // edi
  int v12; // eax
  _DWORD *v13; // rbx
  char *v14; // rcx
  HANDLE hFile; // [rsp+40h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-50h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v9 = ResultFromWin32Handle(FileW, &hFile);
  if ( v9 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = v10 + 1;
    pv = 0LL;
    v12 = CTCoAllocPolicy::Alloc(v8, 1, 2 * v11 + 24, &pv);
    v13 = pv;
    v9 = v12;
    if ( v12 >= 0 )
    {
      v14 = (char *)pv + 20;
      *(_BYTE *)pv = a3 & 1;
      v13[4] = 2 * v11;
      v9 = StringCchCopyW(v14, v11, a2);
      if ( v9 >= 0 )
        v9 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
               hFile,
               v13,
               2 * v11 + 24,
               a4);
    }
    CoTaskMemFree(v13);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)v9;
}
