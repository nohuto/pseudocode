/*
 * XREFs of sub_18035C708 @ 0x18035C708
 * Callers:
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054EB10 @ 0x18054EB10 (sub_18054EB10.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 */

__int64 __fastcall sub_18035C708(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r14d
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  void *v13; // [rsp+88h] [rbp+48h] BYREF

  v6 = (int)(40 * sub_18004C034(a1, 0)) / 100;
  unknown_libname_1(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 88LL))(
         a2,
         *(_QWORD *)(a1 + 24),
         v6,
         &v13);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v7 = sub_18054EB10(a3, (_DWORD)v13, 2, (unsigned int)&v12);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      LODWORD(v10) = v6;
      HIDWORD(v10) = v6;
      sub_180008184(&v11);
      LOBYTE(v8) = 1;
      v7 = sub_18054EDAC(a3, v12, v10, v8, &v11);
      if ( v7 >= 0 )
        v7 = sub_18054E6AC(a3, v11, a1 + 584);
      sub_180008184(&v11);
    }
    sub_180008184(&v12);
  }
  sub_1800E4E50(&v13);
  return (unsigned int)v7;
}
