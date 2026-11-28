/*
 * XREFs of sub_180300850 @ 0x180300850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FE79C @ 0x1802FE79C (sub_1802FE79C.c)
 */

__int64 __fastcall sub_180300850(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 *a4)
{
  char v8; // si
  int v9; // ebx
  char v10; // bl
  void *v11; // rax
  __int64 v12; // rax
  BOOL v13; // ecx
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME LocalFileTime; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  FILETIME FileTime2; // [rsp+58h] [rbp-21h] BYREF
  __int128 v21; // [rsp+68h] [rbp-11h] BYREF
  int v22; // [rsp+78h] [rbp-1h]
  __int128 v23; // [rsp+7Ch] [rbp+3h]
  int v24; // [rsp+8Ch] [rbp+13h]

  *a4 = 0LL;
  v22 = 11;
  v21 = xmmword_18063C7B8;
  v24 = 19;
  v23 = xmmword_18063C740;
  sub_1800F83FC(&v16, 0LL);
  v8 = 1;
  v9 = sub_1800F8448((__int64)&v16, a2, 1u, (__int64)&v21, 2u);
  if ( v9 < 0 )
    goto LABEL_14;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, FILETIME *))(**(_QWORD **)(a1 + 24) + 56LL))(
         *(_QWORD *)(a1 + 24),
         a3,
         &v16,
         &FileTime2);
  v18 = 0LL;
  v19 = 0LL;
  if ( v9 < 0 )
    goto LABEL_14;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 32LL))(
         *(_QWORD *)(a1 + 24),
         a3,
         &v18);
  if ( v9 < 0 )
    goto LABEL_14;
  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  if ( !CompareFileTime(&FileTime1, &FileTime2) )
  {
    v8 = 0;
LABEL_8:
    if ( v9 < 0 )
      goto LABEL_14;
    goto LABEL_9;
  }
  if ( !FileTimeToLocalFileTime(&FileTime2, &LocalFileTime) )
  {
    v9 = sub_1800B1F90();
    goto LABEL_8;
  }
LABEL_9:
  FileTime1 = 0LL;
  sub_180008184((__int64 *)&FileTime1);
  v10 = BYTE2(v19);
  FileTime1 = 0LL;
  v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v12 = sub_1802FE79C((__int64)v11)) != 0 )
  {
    *(_FILETIME *)(v12 + 16) = LocalFileTime;
    *(_BYTE *)(v12 + 24) = v8;
    v13 = v10 == 0;
    v9 = 0;
    FileTime1 = 0LL;
    *(_DWORD *)(v12 + 28) = v13;
    *a4 = v12;
  }
  else
  {
    v9 = -2147024882;
  }
  sub_180008184((__int64 *)&FileTime1);
LABEL_14:
  sub_1800F83B0(&v16);
  return (unsigned int)v9;
}
