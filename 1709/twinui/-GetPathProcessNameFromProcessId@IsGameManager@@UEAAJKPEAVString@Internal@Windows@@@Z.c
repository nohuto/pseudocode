/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005F240
 * Callers:
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x18005F344 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 * Callees:
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005EFAC (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *this,
        DWORD dwProcessId,
        Windows::Internal::String *pProcessName)
{
  int ProcessFullPathFromProcessId; // eax
  signed int v5; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t *v7; // rax
  const wchar_t *v8; // rax
  HSTRING__ *v9; // r8
  unsigned __int64 v10; // rcx
  UINT32 v11; // edx
  HRESULT v12; // eax
  HSTRING__ *hstring; // rcx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::String processName; // [rsp+58h] [rbp+20h] BYREF

  processName._hstring = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, dwProcessId, &processName);
  v5 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(processName._hstring, 0LL);
    v7 = wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v7 )
      v8 = v7 + 1;
    else
      v8 = WindowsGetStringRawBuffer(processName._hstring, 0LL);
    if ( v8 )
    {
      v9 = 0LL;
      string = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( v8[v10] );
      v11 = -1;
      if ( v10 <= 0xFFFFFFFF )
        v11 = v10;
      v5 = v10 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v10 <= 0xFFFFFFFF )
      {
        v12 = WindowsCreateString(v8, v11, &string);
        v9 = string;
        v5 = v12;
      }
      if ( v5 < 0 )
      {
LABEL_20:
        v15 = v5;
        v16 = 2048;
        goto LABEL_19;
      }
      hstring = pProcessName->_hstring;
      pProcessName->_hstring = v9;
      WindowsDeleteString(hstring);
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_15;
    }
    goto LABEL_20;
  }
  v15 = ProcessFullPathFromProcessId;
  v16 = 2032;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v15);
LABEL_15:
  if ( processName._hstring )
    WindowsDeleteString(processName._hstring);
  return (unsigned int)v5;
}
