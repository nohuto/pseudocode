/*
 * XREFs of ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x180157268
 * Callers:
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180156BD0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157040 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderInfoTip::_BufferInsert(
        CFolderInfoTip *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        __int64 a4,
        LPCWSTR pszPath,
        unsigned int a6)
{
  char *FileNameW; // rbp
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  WCHAR Buffer[104]; // [rsp+20h] [rbp-1D8h] BYREF
  WCHAR v19[104]; // [rsp+F0h] [rbp-108h] BYREF

  if ( !*((_QWORD *)this + 42) )
    *((_QWORD *)this + 42) = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  LoadStringW(*((HINSTANCE *)this + 42), 0x2921u, Buffer, 100);
  if ( !*((_QWORD *)this + 42) )
    *((_QWORD *)this + 42) = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  LoadStringW(*((HINSTANCE *)this + 42), 0x2922u, v19, 100);
  if ( *a3 < 0x3C )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( FileNameW )
    {
      v11 = *a3;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( Buffer[v13] );
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)&FileNameW[2 * v14] );
      v15 = v11 + v14;
      v16 = -1LL;
      do
        ++v16;
      while ( v19[v16] );
      if ( (unsigned __int64)(v15 + 2 * v13 + v16 + 1) >= 0x3C )
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v11], (unsigned int)(60 - v11), (char *)Buffer);
          do
            ++v12;
          while ( Buffer[v12] );
          *a3 += v12;
        }
        StringCchCopyW((char *)&a2[*a3], 60 - *a3, (char *)v19);
        *a3 = 60;
      }
      else
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v11], (unsigned int)(60 - v11), (char *)Buffer);
          v17 = -1LL;
          do
            ++v17;
          while ( Buffer[v17] );
          *a3 += v17;
        }
        StringCchCopyW((char *)&a2[*a3], 60 - *a3, FileNameW);
        do
          ++v12;
        while ( *(_WORD *)&FileNameW[2 * v12] );
        *a3 += v12;
      }
    }
  }
  return 0LL;
}
