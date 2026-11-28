/*
 * XREFs of GetFileDescription @ 0x1801EABB4
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F6D3C (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  WCHAR *v6; // rdi
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rcx
  int v10; // r9d
  WCHAR *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  char *v14; // rcx
  WCHAR v15; // r8
  WCHAR *v16; // rax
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
    v9 = v7 ? 60 - v7 : 0LL;
    if ( v7 )
    {
      v10 = 0;
      v11 = &Buffer[v9];
      v12 = 60 - v9;
      if ( 60 == v9 )
        goto LABEL_16;
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"FileDescription" - (char *)v11);
      while ( v13 )
      {
        v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        if ( !--v12 )
          goto LABEL_16;
      }
      if ( !v12 )
      {
LABEL_16:
        --v11;
        v10 = -2147024774;
      }
      *v11 = 0;
      v16 = Buffer;
      if ( v10 < 0 )
        v16 = 0LL;
      v6 = v16;
    }
  }
  return SHGetFileDescriptionW(a1, v6, 0LL, a2, a3);
}
