/*
 * XREFs of sub_18058D414 @ 0x18058D414
 * Callers:
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 *     sub_18035620C @ 0x18035620C (sub_18035620C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180572190 @ 0x180572190 (sub_180572190.c)
 *     sub_18058D530 @ 0x18058D530 (sub_18058D530.c)
 *     sub_18058D638 @ 0x18058D638 (sub_18058D638.c)
 */

__int64 __fastcall sub_18058D414(__int64 a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4, char *a5)
{
  __int64 v8; // rcx
  HMODULE Library; // rbp
  signed __int32 v10; // esi
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // r14
  bool v16; // zf
  char v17; // al
  signed __int32 v18; // eax
  unsigned __int64 v19; // r9
  __int64 v21; // [rsp+20h] [rbp-28h]

  *a4 = 0LL;
  Library = LoadLibraryExW(L"ShCore.dll", 0LL, 0x22u);
  if ( Library || (v10 = sub_1800B1F90(), v10 >= 0) )
  {
    v11 = sub_18058D530(v8, Library, a2, a3);
    v15 = v11;
    if ( a5 )
    {
      if ( !*a2
        || !*a3
        || (LOBYTE(v14) = v11, v16 = (unsigned __int8)sub_18058D638(v13, Library, v14) == 0, v17 = 1, v16) )
      {
        v17 = 0;
      }
      *a5 = v17;
    }
    if ( *a2 )
    {
      if ( *a3 )
      {
        v18 = sub_180572190((__int64)Library, 1003 - (unsigned int)(v15 != 0), (__int64)a4, a2, a3);
LABEL_17:
        v10 = v18;
        FreeLibrary(Library);
        return (unsigned int)v10;
      }
    }
    else if ( *a3 )
    {
      a2 = a3;
    }
    v19 = -1LL;
    do
      ++v19;
    while ( a2[v19] );
    v18 = sub_1800B2050(v13, v12, a2, v19, v21, a4);
    goto LABEL_17;
  }
  return (unsigned int)v10;
}
