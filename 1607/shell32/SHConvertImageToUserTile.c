/*
 * XREFs of SHConvertImageToUserTile @ 0x1804FB7F8
 * Callers:
 *     SHSetUserPicturePath @ 0x1803111A0 (SHSetUserPicturePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     MakeDIBSection @ 0x1804FB40C (MakeDIBSection.c)
 *     SaveDIBSectionToFile @ 0x1804FB598 (SaveDIBSectionToFile.c)
 */

__int64 __fastcall SHConvertImageToUserTile(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  HBITMAP DIBSection; // rax
  __int64 v12; // rdx
  HBITMAP v13; // rdi
  signed int LastError; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v17; // [rsp+70h] [rbp+30h] BYREF
  int nNumber; // [rsp+78h] [rbp+38h] BYREF
  int v19; // [rsp+7Ch] [rbp+3Ch]

  v4 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 **))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v17);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v17 + 24))(v17, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v5 = 126;
        v6 = 126;
        if ( (*(int (__fastcall **)(__int64 *, int *))(*v17 + 144))(v17, &nNumber) >= 0 )
        {
          if ( nNumber <= v19 )
          {
            if ( nNumber < v19 )
            {
              if ( (unsigned int)nNumber <= 0x7E )
                v5 = nNumber;
              v6 = MulDiv(v5, v19, nNumber);
            }
          }
          else
          {
            if ( (unsigned int)v19 <= 0x7E )
              v6 = v19;
            v5 = MulDiv(v6, nNumber, v19);
          }
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(*v17 + 192))(v17, v5, v6, 7LL);
        v7 = 0;
        v8 = 0;
        if ( v5 <= v6 )
        {
          v10 = v6;
          v6 = v5;
          v8 = (v10 - v5) >> 1;
        }
        else
        {
          v9 = v5;
          v5 = v6;
          v7 = (v9 - v6) >> 1;
        }
        DIBSection = MakeDIBSection(v17, v7, v8, v5, v6);
        v13 = DIBSection;
        if ( DIBSection )
        {
          if ( !(unsigned int)SaveDIBSectionToFile(DIBSection, v12, a2) )
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          DeleteObject(v13);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
