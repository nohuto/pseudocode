/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180055CD0
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800557E0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18002892C (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(CRecycleBinBase *this, const unsigned __int16 *a2, int *a3)
{
  signed int v6; // ebx
  int v7; // ebx
  int v8; // ebp
  __int64 v9; // rsi

  v6 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      v6 = *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v6 = EnsureRecycleBinLocation(*((const unsigned __int16 **)this + 5), (__int64)a2, (unsigned __int64)a3);
      *((_DWORD *)this + 32) = 1;
      *((_DWORD *)this + 33) = v6 >= 0;
    }
  }
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = PathCommonPrefixW(*((LPCWSTR *)this + 6), a2, 0LL);
    if ( (_DWORD)v9 == lstrlenW(*((LPCWSTR *)this + 6)) )
    {
      v7 = 1;
      if ( a2[v9] == 92 )
        LODWORD(v9) = v9 + 1;
      if ( PathIsFileSpecW(&a2[(int)v9]) )
      {
        if ( (PathComparePaths(&a2[(int)v9], L"desktop.ini") & 2) != 0 )
          v7 = 0;
        else
          v8 = 1;
      }
    }
    if ( a3 )
      *a3 = v8;
    return (unsigned int)(v7 ^ 1);
  }
  return (unsigned int)v6;
}
