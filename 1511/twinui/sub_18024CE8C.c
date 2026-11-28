/*
 * XREFs of sub_18024CE8C @ 0x18024CE8C
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18024B880 @ 0x18024B880 (sub_18024B880.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 *     sub_18024DC1C @ 0x18024DC1C (sub_18024DC1C.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_180571FAC @ 0x180571FAC (sub_180571FAC.c)
 */

__int64 __fastcall sub_18024CE8C(const wchar_t *lpFileName, unsigned __int8 a2, unsigned __int8 a3, WCHAR **a4)
{
  bool v8; // si
  HMODULE Library; // r12
  int v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  HANDLE hTemplateFile; // rdx
  HANDLE FileW; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  int cbMultiByte; // [rsp+98h] [rbp+48h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C((__int64)lpFileName, &stru_180659770, lpFileName);
  *a4 = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)lpFileName, 0LL, 0x60u);
  if ( Library )
  {
    v10 = 0;
  }
  else
  {
    v11 = sub_1800B1F90();
    v10 = v11;
    if ( v11 < 0 )
    {
      v8 = v11 != -2147024894;
      goto LABEL_29;
    }
  }
  if ( a2 )
  {
    unknown_libname_1(&File);
    FileW = CreateFileW((LPCWSTR)lpFileName, 1u, 5u, 0LL, 3u, 0x80u, hTemplateFile);
    v10 = sub_18024D84C(FileW, &File);
    if ( v10 < 0 )
      goto LABEL_21;
    SigningLevel = 0;
    if ( GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) )
    {
      if ( ((SigningLevel - 4) & 0xFFFFFFFB) == 0 )
        goto LABEL_21;
    }
    v10 = sub_18024DC1C(lpFileName, &cbMultiByte);
    if ( v10 < 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1802D17A0(v15, &unk_18065B600, lpFileName, a2);
      goto LABEL_19;
    }
    if ( !(_BYTE)cbMultiByte )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1802D17A0(v15, &unk_18065A810, lpFileName, a3);
      if ( a3 )
      {
        v10 = -2147467259;
LABEL_21:
        sub_1800B31EC(&File);
        goto LABEL_22;
      }
      v10 = 0;
    }
LABEL_19:
    if ( v10 >= 0 )
      SetCachedSigningLevel(&File, 1u, 4u, File);
    goto LABEL_21;
  }
LABEL_22:
  if ( v10 >= 0 )
  {
    File = 0LL;
    cbMultiByte = 0;
    v10 = sub_180571FAC(Library, (__int64)&cbMultiByte);
    if ( v10 < 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E847C(v16, &stru_180658B90, lpFileName);
    }
    else
    {
      v10 = sub_18024B880(cbMultiByte, (LPCCH)File, a4);
    }
  }
  FreeLibrary(Library);
LABEL_29:
  if ( v10 < 0 && v8 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E847C(v12, &stru_18065A490, lpFileName);
    DeleteFileW((LPCWSTR)lpFileName);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v12, &stru_18065B1E0, lpFileName, v10);
  return (unsigned int)v10;
}
