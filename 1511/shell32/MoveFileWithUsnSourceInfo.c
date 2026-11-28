/*
 * XREFs of MoveFileWithUsnSourceInfo @ 0x18057B69C
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18047CE50 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CreateFileW_0 @ 0x1801666DC (CreateFileW_0.c)
 *     ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18057B1FC (--$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@-A0xb1156112@@YAJPEAXPEAU_FILE_RE.c)
 */

__int64 __fastcall MoveFileWithUsnSourceInfo(const WCHAR *a1, char *a2, char a3, unsigned int a4)
{
  __int64 v7; // rsi
  void *v8; // rcx
  void *v9; // r15
  signed int LastError; // eax
  int v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  _DWORD *v14; // rbx
  char *v15; // rcx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  HANDLE FileW_0; // [rsp+48h] [rbp-30h] BYREF

  v7 = -1LL;
  FileW_0 = CreateFileW_0(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v9 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v11 = 0;
  }
  if ( v11 >= 0 )
  {
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    v12 = v7 + 1;
    pv = 0LL;
    v13 = CTCoAllocPolicy::Alloc(v8, 1, 2 * v12 + 24, &pv);
    v14 = pv;
    v11 = v13;
    if ( v13 >= 0 )
    {
      v15 = (char *)pv + 20;
      *(_BYTE *)pv = a3 & 1;
      v14[4] = 2 * v12;
      v11 = StringCchCopyW(v15, v12, a2);
      if ( v11 >= 0 )
        v11 = `anonymous namespace'::_SetFileInformationByHandleInternal<3,_FILE_RENAME_INFO>(v9, v14, 2 * v12 + 24, a4);
    }
    CoTaskMemFree(v14);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileW_0);
  return (unsigned int)v11;
}
