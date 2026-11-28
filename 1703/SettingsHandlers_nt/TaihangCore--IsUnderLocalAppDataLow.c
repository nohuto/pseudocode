/*
 * XREFs of TaihangCore::IsUnderLocalAppDataLow @ 0x1802734C0
 * Callers:
 *     TaihangCore::IsFileInAccessibleFolder @ 0x180273450 (TaihangCore--IsFileInAccessibleFolder.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     TaihangCore::GetLocalAppDataLowFolder @ 0x1802730A4 (TaihangCore--GetLocalAppDataLowFolder.c)
 *     TaihangCore::stdpathchar @ 0x180274724 (TaihangCore--stdpathchar.c)
 */

char __fastcall TaihangCore::IsUnderLocalAppDataLow(__int64 a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r9
  int v8; // eax
  int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // r11
  int v12; // edx
  wchar_t Destination[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(Destination, 0, 0x20AuLL);
  if ( TaihangCore::GetLocalAppDataLowFolder(Destination, 260) )
  {
    v3 = -1LL;
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a1 + 2 * v4) );
    do
      ++v3;
    while ( Destination[v3] );
    if ( (int)v4 > (int)v3 )
    {
      v5 = 0LL;
      if ( (int)v3 > 0 )
      {
        v6 = a1 - (_QWORD)Destination;
        while ( 1 )
        {
          TaihangCore::stdpathchar(*(wchar_t *)((char *)&Destination[v5] + v6));
          v8 = TaihangCore::stdpathchar(Destination[v7]);
          if ( v12 != v8 )
            break;
          v5 = v10 + 1;
          if ( v5 >= v11 )
            return v2;
        }
        if ( *(_WORD *)(a1 + 2LL * v9) == 47 || *(_WORD *)(a1 + 2LL * v9) == 92 )
          return 1;
      }
    }
  }
  return v2;
}
