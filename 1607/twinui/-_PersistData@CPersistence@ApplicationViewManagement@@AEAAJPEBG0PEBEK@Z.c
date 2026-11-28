/*
 * XREFs of ?_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z @ 0x1800CC094
 * Callers:
 *     ??$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_807778e6719fb664354e7e91ff2b2b86_@@@Z @ 0x180044E9C (--$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ??$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@Z @ 0x1800CBEF4 (--$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationViewManagement::CPersistence::_PersistData(
        HKEY *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int8 *a4,
        DWORD cbData)
{
  HKEY v7; // rcx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  HKEY v10; // rcx
  __int64 v12; // rdx
  int dwOptions; // [rsp+20h] [rbp-48h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF

  v7 = *this;
  if ( !v7 )
  {
    v9 = -2144927145;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)0x80270257LL,
      dwOptions);
    return v9;
  }
  hKey = 0LL;
  v8 = RegCreateKeyExW(v7, a2, 0, 0LL, 1u, 0x20006u, 0LL, &hKey, 0LL);
  if ( v8 )
  {
    v12 = 89LL;
  }
  else
  {
    v8 = RegSetValueExW(hKey, a3, 0, 3u, a4, cbData);
    if ( !v8 )
    {
      v9 = 0;
      goto LABEL_5;
    }
    v12 = 97LL;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v12,
         (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
         (const char *)v8,
         dwOptionsa);
LABEL_5:
  v10 = hKey;
  hKey = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  return v9;
}
