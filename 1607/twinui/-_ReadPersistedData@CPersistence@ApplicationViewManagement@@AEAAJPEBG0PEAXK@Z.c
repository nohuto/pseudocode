/*
 * XREFs of ?_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z @ 0x1800CBF78
 * Callers:
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z @ 0x18009DE48 (-InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z.c)
 *     ??$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@Z @ 0x1800CBE78 (--$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall ApplicationViewManagement::CPersistence::_ReadPersistedData(
        HKEY *this,
        const WCHAR *a2,
        const WCHAR *a3,
        void *a4,
        DWORD a5)
{
  HKEY v5; // rcx
  unsigned int v6; // ebx
  unsigned __int32 ValueW; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = *this;
  if ( !v5 )
  {
    v9 = -2144927145;
    v10 = 106LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)v9,
      v11);
    return v9;
  }
  v6 = a5;
  v13 = a5;
  ValueW = RegGetValueW(v5, a2, a3, 8u, 0LL, a4, &v13);
  if ( ValueW == 2 )
    return 2147942402LL;
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x78,
             (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
             (const char *)ValueW,
             v11);
  if ( v6 != v13 )
  {
    v9 = -2147024883;
    v10 = 122LL;
    goto LABEL_6;
  }
  return 0LL;
}
