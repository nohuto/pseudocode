/*
 * XREFs of sub_1800352FC @ 0x1800352FC
 * Callers:
 *     sub_180035294 @ 0x180035294 (sub_180035294.c)
 * Callees:
 *     sub_180037010 @ 0x180037010 (sub_180037010.c)
 *     sub_180037020 @ 0x180037020 (sub_180037020.c)
 *     sub_180037D98 @ 0x180037D98 (sub_180037D98.c)
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800352FC(_QWORD *a1, int a2, int a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // rbx
  void *v11; // rax
  int v12; // edi
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD *); // rdi
  int v14; // eax
  void (__fastcall *v15)(_QWORD); // rsi

  *a1 = 0LL;
  v10 = 0LL;
  v11 = operator new(0x360uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180037D98(v11);
    v12 = sub_180037E74((_DWORD)v10, a2, a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
    {
      v13 = **v10;
      if ( (char *)v13 == (char *)sub_180037010 )
        v14 = sub_180037010(v10, &unk_1805EEBE0, a1);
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
    if ( (char *)v15 == (char *)sub_180037020 )
      sub_180037020(v10);
    else
      v15(v10);
  }
  return (unsigned int)v12;
}
