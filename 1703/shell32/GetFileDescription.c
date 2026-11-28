/*
 * XREFs of GetFileDescription @ 0x1801E96D4
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F41A0 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  WCHAR *v6; // rdi
  __int64 v7; // rax
  WCHAR *v8; // rcx
  int v9; // edx
  __int64 v10; // rcx
  int v11; // r9d
  WCHAR *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  char *v15; // rcx
  WCHAR v16; // r8
  WCHAR *v17; // rax
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v6 = 0LL;
  if ( LoadStringW(g_hinst, 0x223Au, Buffer, 60) )
  {
    v7 = 60LL;
    v8 = Buffer;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = -2147024809;
    if ( v7 )
    {
      v9 = 0;
      v10 = 60 - v7;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v9 >= 0 )
    {
      v11 = 0;
      v12 = &Buffer[v10];
      v13 = 60 - v10;
      if ( 60 == v10 )
        goto LABEL_16;
      v14 = 2147483646LL;
      v15 = (char *)((char *)L"FileDescription" - (char *)v12);
      while ( v14 )
      {
        v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v12 = v16;
        --v14;
        ++v12;
        if ( !--v13 )
          goto LABEL_16;
      }
      if ( !v13 )
      {
LABEL_16:
        --v12;
        v11 = -2147024774;
      }
      *v12 = 0;
      v17 = Buffer;
      if ( v11 < 0 )
        v17 = 0LL;
      v6 = v17;
    }
  }
  return SHGetFileDescriptionW(a1, v6, 0LL, a2, a3);
}
