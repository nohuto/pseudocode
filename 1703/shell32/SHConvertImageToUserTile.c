/*
 * XREFs of SHConvertImageToUserTile @ 0x18047E4A8
 * Callers:
 *     SHSetUserPicturePath @ 0x1802651C0 (SHSetUserPicturePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     MakeDIBSection @ 0x18047E0CC (MakeDIBSection.c)
 *     SaveDIBSectionToFile @ 0x18047E250 (SaveDIBSectionToFile.c)
 */

__int64 __fastcall SHConvertImageToUserTile(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  HBITMAP DIBSection; // rax
  __int64 v11; // rdx
  HBITMAP v12; // rdi
  signed int LastError; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+70h] [rbp+30h] BYREF
  int nNumber; // [rsp+78h] [rbp+38h] BYREF
  int v18; // [rsp+7Ch] [rbp+3Ch]

  v4 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 **))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v16);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v16 + 24))(v16, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v5 = 126;
        v6 = 126;
        if ( (*(int (__fastcall **)(__int64 *, int *))(*v16 + 144))(v16, &nNumber) >= 0 )
        {
          if ( nNumber <= v18 )
          {
            if ( nNumber < v18 )
            {
              if ( (unsigned int)nNumber <= 0x7E )
                v5 = nNumber;
              v6 = MulDiv(v5, v18, nNumber);
            }
          }
          else
          {
            if ( (unsigned int)v18 <= 0x7E )
              v6 = v18;
            v5 = MulDiv(v6, nNumber, v18);
          }
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(*v16 + 192))(v16, v5, v6, 7LL);
        v7 = 0;
        v8 = 0;
        if ( v5 <= v6 )
        {
          v8 = (v6 - v5) >> 1;
        }
        else
        {
          v9 = v5;
          v5 = v6;
          v7 = (v9 - v6) >> 1;
        }
        DIBSection = MakeDIBSection(v16, v7, v8, v5, v5);
        v12 = DIBSection;
        if ( DIBSection )
        {
          if ( !(unsigned int)SaveDIBSectionToFile(DIBSection, v11, a2) )
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          DeleteObject(v12);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
