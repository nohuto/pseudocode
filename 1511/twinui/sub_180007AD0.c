/*
 * XREFs of sub_180007AD0 @ 0x180007AD0
 * Callers:
 *     sub_180007AAC @ 0x180007AAC (sub_180007AAC.c)
 * Callees:
 *     sub_180007C60 @ 0x180007C60 (sub_180007C60.c)
 *     sub_180097260 @ 0x180097260 (sub_180097260.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180007AD0(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rbx
  _BYTE *v3; // rax
  _BYTE *v4; // rdi
  int v5; // edi
  __int64 (__fastcall *v6)(_QWORD, const IID *, _QWORD *); // rdi
  int v7; // eax
  void (__fastcall *v8)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800B83EC(v3);
    v4[16] = 0;
    *(_QWORD *)v4 = off_1805ED500;
    v2 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v4;
    v5 = sub_180007C60(v4);
    if ( v5 >= 0 )
    {
      v6 = **v2;
      if ( (char *)v6 == (char *)sub_180097260 )
        v7 = sub_180097260(v2, &iid, a1);
      else
        v7 = v6(v2, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = (void (__fastcall *)(_QWORD))(*v2)[2];
    if ( (char *)v8 == (char *)sub_180097310 )
      sub_180097310(v2);
    else
      v8(v2);
  }
  return (unsigned int)v5;
}
