/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x1801D6A20
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1801D6FF8 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180096EF8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x180483618 (SHFormatMessageArg.c)
 */

__int64 __fastcall _GetAggregateFilterName(char **a1, unsigned int a2, char **a3)
{
  __int64 v4; // rbp
  unsigned int v6; // edi
  HINSTANCE v7; // rcx
  signed int v8; // ebx
  unsigned __int64 v9; // rcx
  int v10; // r13d
  unsigned int v11; // esi
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  char *v17; // rdi
  signed int v18; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = g_hinst;
  *a3 = 0LL;
  if ( LoadStringW(v7, 0x8550u, Buffer, 260) )
  {
    v8 = 0;
    v10 = lstrlenW(Buffer);
    v11 = 1;
    do
    {
      v12 = v11;
      if ( v6 >= (unsigned int)v4 )
        break;
      v13 = v11;
      v9 = lstrlenW((LPCWSTR)a1[v6]) + v11;
      v14 = -1;
      if ( (unsigned int)v9 >= v11 )
        v14 = v9;
      v11 = v14;
      v8 = (unsigned int)v9 < v13 ? 0x80070216 : 0;
      if ( (unsigned int)v9 >= v12 && v6 )
      {
        v15 = v14;
        v9 = (unsigned int)(v14 + v10);
        v16 = -1;
        if ( (unsigned int)v9 >= v15 )
          v16 = v9;
        v11 = v16;
        v8 = (unsigned int)v9 < v15 ? 0x80070216 : 0;
      }
      ++v6;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v8 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v9, 1, v11, &pv);
      if ( v8 >= 0 )
      {
        v17 = (char *)pv;
        if ( (_DWORD)v4 )
        {
          do
          {
            if ( *(_WORD *)v17 )
              v18 = SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)v17);
            else
              v18 = StringCchCopyW(v17, v11, *a1);
            ++a1;
            v8 = v18;
            --v4;
          }
          while ( v4 );
        }
        if ( v8 >= 0 )
        {
          *a3 = v17;
          v17 = 0LL;
        }
        CoTaskMemFree(v17);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
