/*
 * XREFs of sub_18004DF60 @ 0x18004DF60
 * Callers:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_1804B6304 @ 0x1804B6304 (sub_1804B6304.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004BEB0 @ 0x18004BEB0 (sub_18004BEB0.c)
 *     sub_18004DDA8 @ 0x18004DDA8 (sub_18004DDA8.c)
 *     sub_18004DE24 @ 0x18004DE24 (sub_18004DE24.c)
 *     sub_18004DEE8 @ 0x18004DEE8 (sub_18004DEE8.c)
 *     sub_18004E984 @ 0x18004E984 (sub_18004E984.c)
 *     sub_180051718 @ 0x180051718 (sub_180051718.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004DF60(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        LPCWSTR psz,
        LPWSTR *ppwsz,
        bool *a9)
{
  __int64 *v9; // r14
  bool *v11; // r15
  int v15; // edx
  int v16; // ecx
  int v17; // ebx
  LPCWCH v19; // [rsp+40h] [rbp-38h]

  v9 = (__int64 *)ppwsz;
  v11 = a9;
  *ppwsz = 0LL;
  *v11 = 0;
  v19 = sub_18004DDA8(psz);
  if ( (int)sub_18004E984(a1, a6, a3, a4, a5) < 0 )
    goto LABEL_15;
  ppwsz = 0LL;
  sub_180008184((__int64 *)&ppwsz);
  v17 = (*(__int64 (__fastcall **)(__int64, void *, LPWSTR **))(*(_QWORD *)a1 + 56LL))(a1, &unk_18060DEC0, &ppwsz);
  if ( v17 >= 0 )
  {
    if ( a2 )
    {
      unknown_libname_1(&a9);
      v17 = sub_18004DE24(a2, (LPVOID *)&a9);
      if ( v17 >= 0 )
      {
        v17 = sub_18004DEE8(psz, (__int64)ppwsz, (__int64)a9, (__int64)v9);
        if ( v17 >= 0 )
          *v11 = 1;
      }
      sub_1800E4E50(&a9);
    }
    else
    {
      v17 = -2147467261;
    }
    if ( v17 < 0 )
    {
      v17 = (*((__int64 (__fastcall **)(LPWSTR *, LPCWCH, __int64 *))*ppwsz + 7))(ppwsz, v19, v9);
      *v11 = v17 >= 0;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_180051718(v16, v15, (unsigned int)L"AppsFolder", 0, v17, (__int64)psz, *v9);
  }
  sub_180008184((__int64 *)&ppwsz);
  if ( v17 < 0 )
  {
LABEL_15:
    v17 = SHStrDupW(psz, (LPWSTR *)v9);
    if ( v17 >= 0 )
      *v11 = (unsigned int)sub_18004BEB0(psz) != 0;
  }
  return (unsigned int)v17;
}
