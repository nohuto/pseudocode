/*
 * XREFs of sub_180560E2C @ 0x180560E2C
 * Callers:
 *     sub_180560CE8 @ 0x180560CE8 (sub_180560CE8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

__int64 __fastcall sub_180560E2C(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  __int64 *v6; // rax
  HRESULT Service; // edi
  HRESULT v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rbx
  FILETIME v11; // rdi
  FILETIME v12; // rdi
  FILETIME v13; // rax
  bool v14; // al
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  FILETIME v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  FILETIME v21; // [rsp+58h] [rbp-21h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp-9h] BYREF
  FILETIME v25; // [rsp+80h] [rbp+7h]

  *a3 = 0LL;
  v19 = 0LL;
  v6 = sub_180274C68(&v19);
  Service = IUnknown_QueryService(punk, &stru_180608888, &stru_1806087B8, (void **)v6);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v19 + 32LL))(v19, 2LL, &FileTime2);
    v17 = a2;
    Service = v8;
    sub_180007414(&v17);
    if ( !v17 )
    {
      v18 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v19 + 32LL))(v19, 1LL, &v18);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v19 + 32LL))(
                    v19,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v18) > 0 )
        {
          v23 = 0LL;
          v9 = sub_180274C68(&v19);
          Service = IUnknown_QueryService(punk, &stru_1805EF3B8, &stru_1806087B8, (void **)v9);
          if ( Service >= 0 )
          {
            sub_180008184(&v17);
            Service = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(MEMORY[0] + 152LL))(0LL, &v17);
          }
          sub_1800CA7D0(&v23);
        }
      }
    }
    v10 = 0LL;
    v20 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      sub_1800CA7D0((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(punk, &guidService, &stru_1805F6B00, (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v18 = 0LL;
        v11 = FileTime1;
        sub_180008184((__int64 *)&v18);
        Service = (*(__int64 (__fastcall **)(FILETIME, _QWORD, void *, void *, FILETIME *))(**(_QWORD **)&v11 + 72LL))(
                    v11,
                    0LL,
                    &unk_1806A6EA8,
                    &unk_1806D7828,
                    &v18);
        if ( Service >= 0 )
        {
          v12 = v18;
          sub_1800CA7D0(&v20);
          Service = (*(__int64 (__fastcall **)(FILETIME, __int64, __int64 *))(**(_QWORD **)&v12 + 32LL))(v12, v17, &v20);
        }
        sub_180008184((__int64 *)&v18);
      }
      sub_1800CA7D0((__int64 *)&FileTime1);
      v10 = v20;
    }
    v21 = 0LL;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, v24);
      v13 = v21;
      if ( Service >= 0 )
        v13 = v25;
      v21 = v13;
    }
    v14 = CompareFileTime(&FileTime2, &v21) > 0;
    if ( Service >= 0 )
    {
      if ( v14 && v17 )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        sub_180007414(&v20);
        Service = 0;
        *a3 = v20;
      }
    }
    sub_1800CA7D0(&v20);
    sub_180008184(&v17);
  }
  sub_180008184(&v19);
  return (unsigned int)Service;
}
