/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1803D71D8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D8A14 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1803D8E94 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D8FA8 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1803D5498 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        PCNZWCH lpString1,
        int a2,
        _BYTE *a3,
        char a4,
        unsigned __int64 *a5)
{
  const WCHAR *v6; // r8
  unsigned int v7; // ebx
  unsigned __int64 *v8; // rsi
  wchar_t **v9; // rdi
  unsigned int v10; // r12d
  unsigned int i; // r15d
  const WCHAR *lpString2; // rcx
  __int64 cchCount2; // rax
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v18; // [rsp+88h] [rbp+10h] BYREF
  char v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  v6 = lpString1;
  v7 = 0;
  *a3 = 0;
  v8 = a5;
  if ( a5 )
    a5[1] = *a5;
  v9 = 0LL;
  v10 = 0;
  if ( a2 == 2 )
  {
    v9 = &off_18077C0E0;
    v10 = 8;
  }
  else if ( a2 == 4 )
  {
    v9 = &off_18077BE10;
    v10 = 18;
  }
  for ( i = 0; i < v10; ++i )
  {
    lpString2 = (const WCHAR *)v9[5 * i];
    cchCount2 = -1LL;
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
    if ( CompareStringW(0x7Fu, 1u, v6, cchCount2, lpString2, cchCount2) == 2 )
    {
      *a3 = 1;
      if ( v8 )
      {
        try
        {
          if ( v19 )
          {
            while ( v7 < LODWORD(v9[5 * i + 4]) )
            {
              v18 = v9[5 * i + 3][v7];
              std::vector<int>::push_back(v8, &v18);
              ++v7;
            }
          }
          else
          {
            while ( v7 < LODWORD(v9[5 * i + 2]) )
            {
              v18 = v9[5 * i + 1][v7];
              std::vector<int>::push_back(v8, &v18);
              ++v7;
            }
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2FB,
                                 (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                                 v14);
        }
      }
      return 0LL;
    }
    v6 = lpString1;
  }
  return 0LL;
}
