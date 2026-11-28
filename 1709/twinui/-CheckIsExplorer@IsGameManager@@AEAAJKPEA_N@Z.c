/*
 * XREFs of ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x18005F344
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005F240 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::CheckIsExplorer(IsGameManager *this, __int64 pid, bool *pfIsExplorer)
{
  HRESULT (__fastcall *GetPathProcessNameFromProcessId)(IIsGameManager *, unsigned int, Windows::Internal::String *); // rax
  HRESULT PathProcessNameFromProcessId; // eax
  HRESULT v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rbx
  const wchar_t *StringRawBuffer; // rax
  bool v11; // al
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::String wsProcessName; // [rsp+40h] [rbp+8h] BYREF

  wsProcessName._hstring = 0LL;
  *pfIsExplorer = 0;
  GetPathProcessNameFromProcessId = this->GetPathProcessNameFromProcessId;
  if ( (char *)GetPathProcessNameFromProcessId == (char *)IsGameManager::GetPathProcessNameFromProcessId )
    PathProcessNameFromProcessId = IsGameManager::GetPathProcessNameFromProcessId(this, pid, &wsProcessName);
  else
    PathProcessNameFromProcessId = GetPathProcessNameFromProcessId(this, pid, &wsProcessName);
  v6 = PathProcessNameFromProcessId;
  v7 = -2147024891;
  if ( PathProcessNameFromProcessId != -2147024891 )
  {
    if ( PathProcessNameFromProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7E1u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        PathProcessNameFromProcessId);
      v7 = v6;
    }
    else
    {
      v8 = 0LL;
      if ( !*pfIsExplorer )
      {
        do
        {
          if ( (_DWORD)v8 )
            break;
          StringRawBuffer = WindowsGetStringRawBuffer(wsProcessName._hstring, 0LL);
          v11 = _wcsicmp(StringRawBuffer, g_rgExplorerApps[v8]) == 0;
          *pfIsExplorer = v11;
          v8 = 1LL;
        }
        while ( !v11 );
      }
      v7 = 0;
    }
  }
  if ( wsProcessName._hstring )
    WindowsDeleteString(wsProcessName._hstring);
  return v7;
}
