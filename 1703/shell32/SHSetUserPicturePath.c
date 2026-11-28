/*
 * XREFs of SHSetUserPicturePath @ 0x1802651C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802644D8 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x1802647A8 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x180264AA8 (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x180264C94 (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x18047E4A8 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, char *a3)
{
  int v6; // ebx
  char *v8; // r14
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // esi
  DWORD TempPathW; // eax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // rcx
  WCHAR v21; // r9
  __int64 v22; // rax
  WCHAR *v23; // rcx
  __int64 v24; // rdx
  WCHAR *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  char *v28; // rdx
  WCHAR v29; // r9
  signed int v30; // eax
  LPVOID v31; // rbx
  WCHAR *v32; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v34; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v39[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v41; // [rsp+880h] [rbp+780h] BYREF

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
    v8 = &v41;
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
      return (unsigned int)-2147024894;
    if ( !v6 )
    {
      if ( !a3 )
        goto LABEL_59;
      if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
      {
        PathCchAppend(Buffer, 0x104uLL, (PCWSTR)v8);
        v13 = 260LL;
        v14 = Buffer;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        v6 = -2147024809;
        if ( v13 )
        {
          v6 = 0;
          v15 = 260 - v13;
        }
        else
        {
          v15 = 0LL;
        }
        v16 = v6 == 0;
        if ( v6 < 0 )
          goto LABEL_58;
        v17 = &Buffer[v15];
        v6 = 0;
        v18 = 260 - v15;
        if ( v15 == 260 )
          goto LABEL_34;
        v19 = 2147483646LL;
        v20 = (char *)((char *)L".tmp" - (char *)v17);
        while ( v19 )
        {
          v21 = *(WCHAR *)((char *)v17 + (_QWORD)v20);
          if ( !v21 )
            break;
          *v17 = v21;
          --v19;
          ++v17;
          if ( !--v18 )
            goto LABEL_34;
        }
        if ( !v18 )
        {
LABEL_34:
          --v17;
          v6 = -2147024774;
        }
        *v17 = 0;
        v16 = v6 == 0;
        if ( v6 < 0 )
          goto LABEL_58;
        v22 = 260LL;
        v23 = Buffer;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v6 = -2147024809;
        if ( v22 )
        {
          v6 = 0;
          v24 = 260 - v22;
        }
        else
        {
          v24 = 0LL;
        }
        v16 = v6 == 0;
        if ( v6 < 0 )
          goto LABEL_58;
        v25 = &Buffer[v24];
        v6 = 0;
        v26 = 260 - v24;
        if ( v24 == 260 )
          goto LABEL_50;
        v27 = 2147483646LL;
        v28 = (char *)((char *)L".bmp" - (char *)v25);
        while ( v27 )
        {
          v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v25 = v29;
          --v27;
          ++v25;
          if ( !--v26 )
            goto LABEL_50;
        }
        if ( !v26 )
        {
LABEL_50:
          --v25;
          v6 = -2147024774;
        }
        *v25 = 0;
        v16 = v6 == 0;
        if ( v6 < 0 )
        {
LABEL_58:
          if ( !v16 )
            return (unsigned int)v6;
LABEL_59:
          memset_0(v39, 0, 0x208uLL);
          if ( !a3 )
            goto LABEL_74;
          if ( PathIsUNCW((LPCWSTR)a3) || (unsigned int)PathIsDefaultPictures((LPCWCH)a3) )
          {
            v6 = StringCchCopyW((char *)v39, 260LL, a3);
          }
          else
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
              goto LABEL_70;
            v31 = ppv;
            v34 = 0LL;
            pv = 0LL;
            v37 = 1179817;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &v34,
              0LL);
            v6 = (*(__int64 (__fastcall **)(LPVOID, char *, int *, LPVOID *, LPVOID *))(*(_QWORD *)v31 + 72LL))(
                   v31,
                   a3,
                   &v37,
                   &v34,
                   &pv);
            if ( v6 >= 0 )
              v6 = StringCchPrintfW(v39, 260LL, L"\\\\%s\\%s", v34, pv);
            if ( pv )
              CoTaskMemFree(pv);
            if ( v34 )
              CoTaskMemFree(v34);
            if ( v6 < 0 )
LABEL_70:
              v6 = StringCchCopyW((char *)v39, 260LL, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          }
          if ( v6 >= 0 )
          {
LABEL_74:
            v32 = Buffer;
            if ( !a3 )
              v32 = 0LL;
            v6 = NetSetUserPicture((unsigned __int16 *)a1, v32, v39);
            if ( v6 >= 0 )
              _NotifyUserPictureChange(a1);
          }
          if ( a3 )
            DeleteFileW(Buffer);
          return (unsigned int)v6;
        }
        if ( !lstrcmpiW((LPCWSTR)a3, Buffer) )
          return 1;
        v6 = SHConvertImageToUserTile(a3, Buffer);
      }
      else
      {
        v30 = GetLastError();
        v6 = v30;
        if ( v30 > 0 )
          v6 = (unsigned __int16)v30 | 0x80070000;
      }
      v16 = v6 == 0;
      goto LABEL_58;
    }
  }
  return (unsigned int)v6;
}
