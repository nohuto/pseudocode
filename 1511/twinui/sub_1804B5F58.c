/*
 * XREFs of sub_1804B5F58 @ 0x1804B5F58
 * Callers:
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 *     sub_1804B6440 @ 0x1804B6440 (sub_1804B6440.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_18004C314 @ 0x18004C314 (sub_18004C314.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057F248 @ 0x18057F248 (sub_18057F248.c)
 */

__int64 __fastcall sub_1804B5F58(__int64 a1, _QWORD *a2, LPVOID *a3, WCHAR **a4, PWSTR *dwProcessId)
{
  PWSTR *v8; // rsi
  PWSTR v9; // r14
  __int64 v10; // rcx
  int v11; // edi
  HANDLE v12; // rbx
  LONG PackageId; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  LONG v16; // eax
  LONG PackagePath; // eax
  int v18; // eax
  LONG v19; // eax
  HRESULT Instance; // eax
  WCHAR *v21; // r12
  BYTE *v22; // rbx
  __int64 v23; // rax
  BYTE *buffer; // [rsp+30h] [rbp-51h] BYREF
  WCHAR *v26; // [rsp+38h] [rbp-49h] BYREF
  __int64 v27; // [rsp+40h] [rbp-41h]
  __int64 v28; // [rsp+48h] [rbp-39h]
  __int64 v29; // [rsp+50h] [rbp-31h] BYREF
  __int64 v30; // [rsp+58h] [rbp-29h]
  __int64 v31; // [rsp+60h] [rbp-21h]
  void *v32; // [rsp+68h] [rbp-19h] BYREF
  PWSTR path; // [rsp+70h] [rbp-11h] BYREF
  __int64 v34; // [rsp+78h] [rbp-9h]
  __int64 v35; // [rsp+80h] [rbp-1h]
  __int16 v36; // [rsp+88h] [rbp+7h] BYREF
  PWSTR v37; // [rsp+90h] [rbp+Fh]
  __int64 pathLength; // [rsp+F0h] [rbp+6Fh] BYREF
  LPVOID ppv; // [rsp+F8h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v9 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  path = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  ppv = 0LL;
  sub_1800C57DC((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  v11 = sub_180047BA8(v10, &v29);
  unknown_libname_1(&v32);
  if ( v11 >= 0 )
  {
    GetWindowThreadProcessId(*(HWND *)(a1 + 24), (LPDWORD)&dwProcessId);
    v12 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    sub_180142FFC(&v32);
    v32 = v12;
    if ( v12 || (v11 = sub_1800B1F90(), v11 >= 0) )
    {
      sub_1800C57DC((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v11 = sub_18057F248(v12);
      if ( v11 >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v12, (UINT32 *)&dwProcessId, 0LL);
        v11 = PackageId;
        if ( PackageId > 0 )
          v11 = (unsigned __int16)PackageId | 0x80070000;
        if ( v11 == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_37;
          unknown_libname_1(&buffer);
          v11 = sub_18004A584(v15, 1, v14, (void **)&buffer);
          if ( v11 >= 0 )
          {
            v16 = GetPackageId(v12, (UINT32 *)&dwProcessId, buffer);
            v11 = v16;
            if ( v16 > 0 )
              v11 = (unsigned __int16)v16 | 0x80070000;
            if ( v11 >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)buffer, 0, (UINT32 *)&pathLength, 0LL);
              v11 = PackagePath;
              if ( PackagePath > 0 )
                v11 = (unsigned __int16)PackagePath | 0x80070000;
              if ( v11 == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v18 = sub_1800C5C1C((LPVOID *)&path, (unsigned int)pathLength);
                  v9 = path;
                  v11 = v18;
                  if ( v18 >= 0 )
                  {
                    v19 = GetPackagePath((const PACKAGE_ID *)buffer, 0, (UINT32 *)&pathLength, path);
                    v11 = v19;
                    if ( v19 > 0 )
                      v11 = (unsigned __int16)v19 | 0x80070000;
                  }
                }
              }
            }
          }
          sub_1800E4E50((void **)&buffer);
        }
        if ( v11 >= 0 )
        {
          sub_180008184((__int64 *)&ppv);
          v11 = CoCreateInstance(&stru_18060DE90, 0LL, 1u, &stru_18060DEA0, &ppv);
          if ( v11 >= 0 )
          {
            pathLength = 0LL;
            Instance = CoCreateInstance(&stru_1806D8248, 0LL, 3u, &stru_1805F6738, (LPVOID *)&pathLength);
            v21 = v26;
            v11 = Instance;
            if ( Instance >= 0 )
            {
              sub_1800F83FC(&buffer, pathLength);
              v22 = buffer;
              v36 = 31;
              v37 = v9;
              v11 = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)buffer + 48LL))(
                      buffer,
                      &xmmword_1805F5DA8,
                      &v36);
              if ( v11 >= 0 )
              {
                v37 = v21;
                v36 = 31;
                v11 = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v22 + 48LL))(
                        v22,
                        &xmmword_1805F5DC0,
                        &v36);
                if ( v11 >= 0 )
                  v11 = sub_18004C314((__int64)ppv, (__int64)v22);
              }
              sub_1800F83B0(&buffer);
            }
            sub_1800CA7D0(&pathLength);
            if ( v11 >= 0 )
            {
              v23 = v29;
              v29 = 0LL;
              v31 = 0LL;
              v30 = 0LL;
              *a2 = v23;
              *a3 = ppv;
              ppv = 0LL;
              if ( a4 )
              {
                v26 = 0LL;
                v28 = 0LL;
                v27 = 0LL;
                *a4 = v21;
              }
              if ( v8 )
              {
                path = 0LL;
                v35 = 0LL;
                v34 = 0LL;
                *v8 = v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  sub_1800B31EC(&v32);
  sub_180008184((__int64 *)&ppv);
  sub_1800C57DC((__int64)&path);
  sub_1800C57DC((__int64)&v26);
  sub_1800C57DC((__int64)&v29);
  return (unsigned int)v11;
}
