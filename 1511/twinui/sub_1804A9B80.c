/*
 * XREFs of sub_1804A9B80 @ 0x1804A9B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A9F50 @ 0x1804A9F50 (sub_1804A9F50.c)
 *     sub_1804AA10C @ 0x1804AA10C (sub_1804AA10C.c)
 *     sub_1804AA1A4 @ 0x1804AA1A4 (sub_1804AA1A4.c)
 *     sub_1804AA2B8 @ 0x1804AA2B8 (sub_1804AA2B8.c)
 *     sub_1804AA340 @ 0x1804AA340 (sub_1804AA340.c)
 */

__int64 __fastcall sub_1804A9B80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF
  int v11; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF

  if ( !a2 )
    return 1;
  v10 = 0LL;
  sub_180008184(&v10);
  v3 = (**a2)(a2, &stru_1806D09D0, &v10);
  if ( v3 < 0 )
    goto LABEL_18;
  unknown_libname_1(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 40LL))(v10, &v9);
  if ( v3 >= 0 )
  {
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 96LL))(v10, &v11);
    if ( v3 >= 0 )
    {
      v3 = sub_1804AA1A4(v4, v9, &v12);
      if ( v3 >= 0 )
      {
        if ( !v12 )
        {
          if ( !v11 )
            goto LABEL_17;
          v3 = sub_1804AA10C(v5, v9, &v12);
          if ( v3 < 0 )
            goto LABEL_17;
          if ( v12 )
          {
            v3 = sub_1804AA340(v7, v9, &v13);
            if ( v3 >= 0 && !v13 )
              v3 = 1;
            goto LABEL_17;
          }
          v6 = sub_1804A9F50(v7, v9);
          goto LABEL_16;
        }
        if ( !v11 )
        {
          v6 = sub_1804AA2B8(v5, v9);
LABEL_16:
          v3 = v6;
        }
      }
    }
  }
LABEL_17:
  sub_1800E4E50(&v9);
LABEL_18:
  sub_180008184(&v10);
  if ( v3 < 0 )
    return 1;
  return (unsigned int)v3;
}
