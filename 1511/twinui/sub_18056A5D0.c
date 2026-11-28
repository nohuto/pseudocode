/*
 * XREFs of sub_18056A5D0 @ 0x18056A5D0
 * Callers:
 *     sub_1804284F8 @ 0x1804284F8 (sub_1804284F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B9540 @ 0x1804B9540 (sub_1804B9540.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_18056A078 @ 0x18056A078 (sub_18056A078.c)
 *     sub_18056A100 @ 0x18056A100 (sub_18056A100.c)
 *     sub_18056A158 @ 0x18056A158 (sub_18056A158.c)
 *     sub_18056A1A4 @ 0x18056A1A4 (sub_18056A1A4.c)
 *     sub_18056A28C @ 0x18056A28C (sub_18056A28C.c)
 *     sub_18056A894 @ 0x18056A894 (sub_18056A894.c)
 */

__int64 __fastcall sub_18056A5D0(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v8; // r9d
  __int64 v9; // rbx
  HANDLE *v10; // r15
  PWSTR *v11; // rdi
  int v12; // r14d
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20[4]; // [rsp+50h] [rbp-20h] BYREF
  void *ppvItem; // [rsp+A0h] [rbp+30h] BYREF

  v16 = 0LL;
  sub_180008184(&v16);
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         L"ApplicationFileThumbnail",
         &v16) >= 0 )
  {
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &stru_1805F5EB8, &ppvItem) >= 0 )
    {
      sub_18056A100(&v18);
      v9 = v18;
      if ( v18 )
      {
        v10 = (HANDLE *)(v18 + 8);
        LOBYTE(v8) = 1;
        if ( (int)sub_18056A894(
                    (_DWORD)ppvItem,
                    (unsigned int)&xmmword_18061EF38,
                    (unsigned int)L"ImageSync",
                    v8,
                    v18 + 8) < 0 )
          goto LABEL_12;
        sub_18056A158(&v19);
        v11 = (PWSTR *)v19;
        if ( !v19 )
          goto LABEL_12;
        CoTaskMemFree(*(LPVOID *)(v19 + 8));
        v12 = sub_18054D6B8(a4, (__int64)&xmmword_18061EF38, v11 + 1);
        if ( v12 >= 0 )
        {
          sub_18056A078(&v17, v16);
          if ( v17 )
          {
            v13 = sub_1804B9540(v20, &v19, &v17, &v18);
            v12 = sub_18056A1A4(v14, (__int64)v13);
            sub_18056A28C(v20);
          }
          else
          {
            v12 = -2147024882;
          }
          sub_180008184(&v17);
        }
        (*((void (__fastcall **)(PWSTR *))*v11 + 2))(v11);
        if ( v12 < 0 )
LABEL_12:
          SetEvent(*v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    sub_180008184((__int64 *)&ppvItem);
  }
  return sub_180008184(&v16);
}
