/*
 * XREFs of SHSetUserPicturePath @ 0x1802C5930
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802C4CF0 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x1802C4EEC (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802C5214 (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x1802C540C (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x18050F1C4 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, WCHAR *a3)
{
  int v6; // ebx
  char *v8; // rdi
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // esi
  DWORD TempPathW; // eax
  signed int v13; // eax
  int v14; // esi
  signed int v15; // eax
  WCHAR *p_Buffer; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v22[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[526]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 v25; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v26[526]; // [rsp+282h] [rbp+182h] BYREF
  WCHAR NameBuffer[520]; // [rsp+490h] [rbp+390h] BYREF
  char v28; // [rsp+8A0h] [rbp+7A0h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  Buffer = 0;
  memset_0(v24, 0, 0x206uLL);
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
    v8 = &v28;
  }
  v6 = _AccountName2PictureName(a1, v8, 0x201u);
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a1[2 * v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, &Buffer);
    if ( !TempPathW || TempPathW > v11 )
      v6 = -2147024894;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
        {
          PathCchAppend(&Buffer, 0x104uLL, (PCWSTR)v8);
          v6 = StringCchCatW(&Buffer, 260LL, (char *)L".tmp");
          if ( v6 >= 0 )
          {
            v6 = StringCchCatW(&Buffer, 260LL, (char *)L".bmp");
            if ( v6 >= 0 )
            {
              if ( !lstrcmpiW(a3, &Buffer) )
                return 1;
              v6 = SHConvertImageToUserTile(a3, &Buffer);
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
      v25 = 0;
      memset_0(v26, 0, 0x206uLL);
      if ( a3 )
      {
        if ( PathIsUNCW(a3)
          || PathIsDefaultPictures(a3)
          || CoCreateInstance(
               &CLSID_ShareManager,
               0LL,
               1u,
               &GUID_688c934d_0c26_40f6_8d29_d56d72c76b48,
               (LPVOID *)SecuritySet) < 0 )
        {
          goto LABEL_51;
        }
        v19 = 16;
        if ( GetComputerNameW(v22, &v19) )
        {
          v14 = StringCchPrintfW(&v25, 260LL, L"\\\\%s\\", v22);
          if ( v14 >= 0 )
          {
            pv = 0LL;
            v20 = 1179817;
            v14 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, int *, LPVOID *))(**(_QWORD **)SecuritySet + 72LL))(
                    *(_QWORD *)SecuritySet,
                    a3,
                    &v20,
                    &pv);
            if ( !v14 )
            {
              v14 = StringCchCatW(&v25, 260LL, (char *)pv);
              CoTaskMemFree(pv);
            }
          }
        }
        else
        {
          v15 = GetLastError();
          v14 = v15;
          if ( v15 > 0 )
            v14 = (unsigned __int16)v15 | 0x80070000;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        if ( v14 < 0 )
        {
LABEL_51:
          v6 = StringCchCopyW((char *)&v25, 260LL, (char *)a3);
          if ( v6 < 0 )
            goto LABEL_46;
        }
        p_Buffer = &Buffer;
      }
      else
      {
        p_Buffer = 0LL;
      }
      v6 = NetSetUserPicture((unsigned __int16 *)a1, p_Buffer, &v25);
      if ( v6 >= 0 )
        _NotifyUserPictureChange(a1);
LABEL_46:
      if ( a3 )
        DeleteFileW(&Buffer);
    }
  }
  return (unsigned int)v6;
}
