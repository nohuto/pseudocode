/*
 * XREFs of ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180163694
 * Callers:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801637D4 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall OperationTileHeader::_InitializeTextOrCountHeaderPart(
        OperationTileHeader *this,
        char *a2,
        unsigned __int64 a3,
        int a4,
        bool *a5)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rax
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  char *v12; // rax
  char *v13; // rbp
  int v14; // edi
  int v15; // r14d

  v6 = a4;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)&a2[2 * v8] );
  if ( v8 < a3 )
    return 2147942487LL;
  if ( a3 )
  {
    v10 = a3 + 1;
    v11 = 2 * (a3 + 1);
    if ( !is_mul_ok(a3 + 1, 2uLL) )
      v11 = -1LL;
    v12 = (char *)operator new(v11, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v14 = StringCchCopyNW(v12, v10, a2, a3);
      if ( v14 < 0 )
      {
        CZeroInitNew::operator delete(v13);
      }
      else
      {
        v15 = 1;
        if ( !*a5 )
        {
          if ( wcsstr((const wchar_t *)v13, L"%1!s!") )
          {
            v15 = 2;
            *a5 = 1;
          }
        }
        *((_DWORD *)this + 4 * v6 + 60) = v15;
        CZeroInitNew::operator delete(*((void **)this + 2 * v6 + 31));
        *((_QWORD *)this + 2 * v6 + 31) = v13;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    *((_DWORD *)this + 4 * a4 + 60) = 0;
    CZeroInitNew::operator delete(*((void **)this + 2 * a4 + 31));
    *((_QWORD *)this + 2 * v6 + 31) = 0LL;
    return 1;
  }
  return (unsigned int)v14;
}
