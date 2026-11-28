/*
 * XREFs of ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180304110
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180305538 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x180305FDC (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1803077B4 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 */

__int64 __fastcall CAutoPlayDirect::ProcessFolder(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  HRESULT started; // ebx
  HANDLE FirstFileW; // rsi
  BOOL NextFileW; // eax
  CAutoPlayDirect *v6; // rcx
  int v7; // eax
  PWSTR v8; // rcx
  PWSTR v9; // rcx
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR v12; // [rsp+28h] [rbp-D8h] BYREF
  PWSTR ppszPathOut; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v15; // [rsp+290h] [rbp+190h] BYREF

  ppszPathOut = 0LL;
  started = PathAllocCombine(a2, L"*", 0, &ppszPathOut);
  if ( started >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      while ( FindFileData.cFileName[0] == 46
           && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
      {
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
          goto LABEL_25;
      }
      memset_0(&v15, 0, sizeof(v15));
      do
        NextFileW = FindNextFileW(FirstFileW, &v15);
      while ( NextFileW && v15.cFileName[0] == 46 && (!v15.cFileName[1] || v15.cFileName[1] == 46 && !v15.cFileName[2]) );
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 || NextFileW )
      {
        started = _StartDirectAutoPlay(a2);
      }
      else
      {
        v12 = 0LL;
        started = PathAllocCombine(a2, FindFileData.cFileName, 0, &v12);
        if ( started >= 0 )
        {
          v11 = 0;
          started = _IsAutoPlayType(a2, FindFileData.cFileName, &v11);
          if ( started >= 0 )
          {
            if ( v11 )
              v7 = _StartDirectAutoPlay(a2);
            else
              v7 = CAutoPlayDirect::_ExecutePathWithSite(v6, v12);
            started = v7;
          }
        }
        v8 = v12;
        v12 = 0LL;
        CTContainer_PolicyLocalMem::DestroyMem(v8);
      }
LABEL_25:
      FindClose(FirstFileW);
    }
  }
  v9 = ppszPathOut;
  ppszPathOut = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v9);
  return (unsigned int)started;
}
