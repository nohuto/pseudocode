/*
 * XREFs of sub_180113BD4 @ 0x180113BD4
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180113BD4(KNOWNFOLDERID *rfid, PCWSTR pszMore, PCWSTR a3, __int64 a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v10; // r9d
  int v11; // edx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  WCHAR pszPathOut[520]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+488h] [rbp+388h]

  v15 = -2LL;
  ppszPath = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a4 )
  {
    v13 = -1LL;
    v14 = -1LL;
    v7 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &ppszPath);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 104;
    }
    else
    {
      v7 = PathCchCombine(pszPathOut, 0x208uLL, ppszPath, pszMore);
      v8 = v7;
      if ( v7 < 0 )
      {
        v11 = 106;
      }
      else if ( a3 && (v7 = PathCchCombine(pszPathOut, 0x208uLL, pszPathOut, a3), v8 = v7, v7 < 0) )
      {
        v11 = 110;
      }
      else
      {
        v7 = sub_180113E64(a4, pszPathOut);
        v8 = v7;
        if ( v7 >= 0 )
        {
          v8 = 0;
          goto LABEL_7;
        }
        v11 = 113;
      }
    }
    v10 = v7;
  }
  else
  {
    v8 = -2147467261;
    v10 = -2147467261;
    v11 = 102;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v10);
LABEL_7:
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  return v8;
}
