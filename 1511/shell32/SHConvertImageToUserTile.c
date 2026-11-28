/*
 * XREFs of SHConvertImageToUserTile @ 0x18050F1C4
 * Callers:
 *     SHSetUserPicturePath @ 0x1802C5930 (SHSetUserPicturePath.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18050EDD4 @ 0x18050EDD4 (sub_18050EDD4.c)
 *     sub_18050EF64 @ 0x18050EF64 (sub_18050EF64.c)
 */

__int64 __fastcall SHConvertImageToUserTile(__int64 a1, const WCHAR *a2)
{
  int Instance; // esi
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  HBITMAP v11; // rax
  __int64 v12; // rdx
  HBITMAP v13; // rbx
  signed int LastError; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v17; // [rsp+80h] [rbp+40h] BYREF
  int nNumber; // [rsp+88h] [rbp+48h] BYREF
  int v19; // [rsp+8Ch] [rbp+4Ch]

  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 **))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 &v17);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v17 + 24))(v17, 0LL, 0LL, 0LL);
      if ( Instance >= 0 )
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
        v11 = sub_18050EDD4(v17, v7, v8, v5, v6);
        v13 = v11;
        if ( v11 )
        {
          if ( !(unsigned int)sub_18050EF64(v11, v12, a2) )
          {
            LastError = GetLastError();
            Instance = LastError;
            if ( LastError > 0 )
              Instance = (unsigned __int16)LastError | 0x80070000;
          }
          DeleteObject(v13);
        }
        else
        {
          Instance = -2147467259;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
