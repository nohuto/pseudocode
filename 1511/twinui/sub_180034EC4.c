/*
 * XREFs of sub_180034EC4 @ 0x180034EC4
 * Callers:
 *     sub_180034E5C @ 0x180034E5C (sub_180034E5C.c)
 * Callees:
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_180035A40 @ 0x180035A40 (sub_180035A40.c)
 *     sub_180035B94 @ 0x180035B94 (sub_180035B94.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180034EC4(_QWORD *a1, int a2, int a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // rbx
  void *v11; // rax
  int v12; // edi
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD *); // rdi
  int v14; // eax
  void (__fastcall *v15)(_QWORD); // rsi

  *a1 = 0LL;
  v10 = 0LL;
  v11 = operator new(0x300uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180035B94(v11);
    v12 = sub_180035F68((_DWORD)v10, a2, a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
    {
      v13 = **v10;
      if ( (char *)v13 == (char *)sub_180035A40 )
        v14 = sub_180035A40(v10, &unk_1805EEBE0, a1);
      else
        v14 = v13(v10, &unk_1805EEBE0, a1);
      v12 = v14;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v10 )
  {
    v15 = (void (__fastcall *)(_QWORD))(*v10)[2];
    if ( (char *)v15 == (char *)sub_1800359B0 )
      sub_1800359B0(v10);
    else
      v15(v10);
  }
  return (unsigned int)v12;
}
