/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800A8C50
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800A7F00 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800A89A8 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(LPCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // rdi
  WCHAR *v10; // rdi

  v6 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = 1;
    v8 = PathCommonPrefixW(this[6], a2, 0LL);
    if ( (_DWORD)v8 == lstrlenW(this[6]) )
    {
      if ( a2[v8] == 92 )
        LODWORD(v8) = v8 + 1;
      v6 = 0;
      v10 = (WCHAR *)&a2[(int)v8];
      if ( PathIsFileSpecW(v10) )
      {
        if ( (PathComparePaths(v10, L"desktop.ini") & 2) != 0 )
          v6 = 1;
        else
          v7 = 1;
      }
    }
    if ( a3 )
      *a3 = v7;
  }
  return (unsigned int)v6;
}
