/*
 * XREFs of ?CheckWin32AppBlocked@IsGameManager@@AEAAJKPEA_N@Z @ 0x180154298
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180155690 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180154340 (-GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall IsGameManager::CheckWin32AppBlocked(IsGameManager *this, unsigned int a2, bool *a3)
{
  int PathProcessNameFromProcessId; // eax
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // rdi
  const wchar_t *StringRawBuffer; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  *a3 = 0;
  PathProcessNameFromProcessId = IsGameManager::GetPathProcessNameFromProcessId(
                                   this,
                                   a2,
                                   (struct Windows::Internal::String *)&string);
  v5 = -2147024891;
  v6 = PathProcessNameFromProcessId;
  if ( PathProcessNameFromProcessId != -2147024891 )
  {
    if ( PathProcessNameFromProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D5,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)PathProcessNameFromProcessId);
      v5 = v6;
    }
    else
    {
      v7 = 0LL;
      if ( !*a3 )
      {
        do
        {
          if ( (_DWORD)v7 )
            break;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          v10 = _wcsicmp(StringRawBuffer, (const wchar_t *)(&g_rgBlockedWin32Apps)[v7]);
          v7 = 1LL;
          *a3 = v10 == 0;
        }
        while ( v10 );
      }
      v5 = 0;
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
