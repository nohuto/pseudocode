/*
 * XREFs of SHSetUserPicturePath @ 0x1803111A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1803104B0 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x180310798 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x180310A9C (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x180310C8C (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x1804FB7F8 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, WCHAR *a3)
{
  int v6; // ebx
  char *v8; // rsi
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // edi
  DWORD TempPathW; // eax
  signed int v13; // eax
  LPVOID v14; // rbx
  __int64 v15; // rsi
  void **v16; // rdi
  void **v17; // rax
  WCHAR *v18; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  ULONG nSize; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v27; // [rsp+880h] [rbp+780h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  memset_0(Buffer, 0, 0x208uLL);
  if ( a2 )
    return 2147942487LL;
  if ( a1 )
  {
    v8 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    a1 = (char *)NameBuffer;
    v8 = &v27;
  }
  v6 = _AccountName2PictureName(a1, v8, 0x201u);
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a1[2 * v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, Buffer);
    if ( !TempPathW || TempPathW > v11 )
      v6 = -2147024894;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
        {
          PathCchAppend(Buffer, 0x104uLL, (PCWSTR)v8);
          v6 = StringCchCatW(Buffer, 260LL, (char *)L".tmp");
          if ( v6 >= 0 )
          {
            v6 = StringCchCatW(Buffer, 260LL, (char *)L".bmp");
            if ( v6 >= 0 )
            {
              if ( !lstrcmpiW(a3, Buffer) )
                return 1;
              v6 = SHConvertImageToUserTile(a3, Buffer);
            }
          }
        }
        else
        {
          v13 = GetLastError();
          v6 = v13;
          if ( v13 > 0 )
            v6 = (unsigned __int16)v13 | 0x80070000;
        }
      }
      else
      {
        v6 = 0;
      }
      if ( v6 )
        return (unsigned int)v6;
      memset_0(v25, 0, 0x208uLL);
      if ( a3 )
      {
        if ( PathIsUNCW(a3) || PathIsDefaultPictures(a3) )
        {
          v6 = StringCchCopyW((char *)v25, 260LL, (char *)a3);
        }
        else
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
            goto LABEL_41;
          v14 = ppv;
          v23 = 0LL;
          pv = 0LL;
          v21 = 1179817;
          v15 = *(_QWORD *)ppv;
          v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v23);
          v6 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, int *, void **, void **))(v15 + 72))(v14, a3, &v21, v17, v16);
          if ( v6 >= 0 )
            v6 = StringCchPrintfW(v25, 260LL, L"\\\\%s\\%s", v23, pv);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v23 )
            CoTaskMemFree(v23);
          if ( v6 < 0 )
LABEL_41:
            v6 = StringCchCopyW((char *)v25, 260LL, (char *)a3);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        if ( v6 < 0 )
          goto LABEL_49;
        v18 = Buffer;
      }
      else
      {
        v18 = 0LL;
      }
      v6 = NetSetUserPicture((unsigned __int16 *)a1, v18, v25);
      if ( v6 >= 0 )
        _NotifyUserPictureChange(a1);
LABEL_49:
      if ( a3 )
        DeleteFileW(Buffer);
    }
  }
  return (unsigned int)v6;
}
