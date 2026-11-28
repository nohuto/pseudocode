/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800AFA50
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800AF120 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800A9688 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(CRecycleBinBase *this, const unsigned __int16 *a2, int *a3)
{
  int v6; // r9d
  int v7; // esi
  int v8; // ebp
  __int64 v9; // rdi

  v6 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      if ( !*((_DWORD *)this + 33) )
        return (unsigned int)v6;
      goto LABEL_4;
    }
    v6 = EnsureRecycleBinLocation(*((LPCWSTR *)this + 5), (__int64)a2, (unsigned __int64)a3);
    *((_DWORD *)this + 32) = 1;
    *((_DWORD *)this + 33) = v6 >= 0;
  }
  if ( v6 < 0 )
    return (unsigned int)v6;
LABEL_4:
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
  return v7 == 0;
}
