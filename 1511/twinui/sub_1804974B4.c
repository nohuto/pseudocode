/*
 * XREFs of sub_1804974B4 @ 0x1804974B4
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C5ED4 @ 0x1800C5ED4 (sub_1800C5ED4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E1020 @ 0x1801E1020 (sub_1801E1020.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 *     sub_1804968A0 @ 0x1804968A0 (sub_1804968A0.c)
 *     sub_180497E8C @ 0x180497E8C (sub_180497E8C.c)
 *     sub_180499C48 @ 0x180499C48 (sub_180499C48.c)
 *     sub_180579ED4 @ 0x180579ED4 (sub_180579ED4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804974B4(const WCHAR *a1, char a2, char a3, _BYTE *a4, int *a5, __int64 *a6)
{
  int *v10; // rbx
  int v11; // eax
  __int64 *v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  __int64 v17; // rbx
  __int64 *v18; // rax
  int v19; // eax
  int v20; // eax
  int v21; // edx
  const WCHAR *v22; // rbx
  int v23; // r9d
  __int64 v24; // rax
  LPCWSTR lpStringSource[4]; // [rsp+28h] [rbp-69h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+4Fh]
  int **v28; // [rsp+100h] [rbp+6Fh] BYREF

  lpStringSource[3] = (LPCWSTR)-2LL;
  v10 = a5;
  *a5 = 0;
  sub_180113F18(HKEY_CURRENT_USER, a1, (const WCHAR *)L"Override", v10);
  *a4 = 0;
  v11 = *v10;
  if ( *v10 != 1 )
  {
    if ( a2 )
      return 0LL;
    if ( v11 == 2 )
    {
      *a4 = 1;
      v12 = a6;
      v13 = sub_1802494BC((__int64)a6, HKEY_CURRENT_USER, a1, (__int64)L"CustomAppId");
      v14 = v13;
      if ( v13 >= 0 )
      {
        a5 = 0LL;
        v28 = &a5;
        v17 = *v12;
        v18 = sub_1804968A0((__int64 **)&v28);
        v19 = sub_180499C48(v17, v18);
        v14 = v19;
        if ( v19 >= 0 )
        {
          sub_180043A60((__int64 *)&a5);
          return 0LL;
        }
        sub_1800E45D0((int)retaddr, 228, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v19);
        sub_180043A60((__int64 *)&a5);
        return v14;
      }
      v15 = 225;
LABEL_7:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v13);
      return v14;
    }
    if ( v11 != 3 )
    {
      if ( !a3 )
        return 0LL;
      if ( v11 != 4 )
        return 0LL;
      *a4 = 1;
      v13 = sub_180579ED4((OLECHAR *)L"StartMode=InkNotes&QuerySource=InkNotesOrListening");
      v14 = v13;
      if ( v13 >= 0 )
        return 0LL;
      v15 = 254;
      goto LABEL_7;
    }
    *a4 = 1;
    memset(lpStringSource, 0, 24);
    v20 = sub_1802494BC((__int64)lpStringSource, HKEY_CURRENT_USER, a1, (__int64)L"CustomAppPath");
    v14 = v20;
    if ( v20 >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.nShow = 1;
      v22 = lpStringSource[0];
      pExecInfo.lpFile = lpStringSource[0];
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        v14 = sub_180047FCC((int)retaddr, 245, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v23);
LABEL_20:
        sub_1800C5ED4((__int64)lpStringSource);
        return v14;
      }
      v24 = sub_180497E8C(v22);
      v20 = sub_1801E1020((__int64)a6, v24);
      v14 = v20;
      if ( v20 >= 0 )
      {
        sub_1800C5ED4((__int64)lpStringSource);
        return 0LL;
      }
      v21 = 248;
    }
    else
    {
      v21 = 239;
    }
    sub_1800E45D0((int)retaddr, v21, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v20);
    goto LABEL_20;
  }
  *a4 = 1;
  return 0LL;
}
