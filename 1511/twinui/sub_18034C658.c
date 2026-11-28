/*
 * XREFs of sub_18034C658 @ 0x18034C658
 * Callers:
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_18034AEC4 @ 0x18034AEC4 (sub_18034AEC4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

_QWORD *__fastcall sub_18034C658(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rdi
  _QWORD *result; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // rcx
  char v14[8]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF

  v5 = qword_180761C68;
  if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2) == v5 )
    return sub_18033EF98(a2, a4);
  result = (_QWORD *)sub_18032462C(&v15);
  if ( (int)result >= 0 )
  {
    v10 = v15;
    result = (_QWORD *)GsDriverEntry_0(v15, a2);
    if ( (int)result < 0 )
      goto LABEL_9;
    v12 = *(_OWORD *)a4;
    result = 0LL;
    *(_QWORD *)&v16[0] = v10;
    *((_QWORD *)&v16[0] + 1) = a3;
    v16[1] = v12;
    if ( !*(_QWORD *)(a1 + 224) )
      result = (_QWORD *)sub_180348B80((_QWORD *)(a1 + 224));
    if ( (int)result < 0
      || (v13 = *(_QWORD *)(a1 + 224), v14[0] = 1, result = (_QWORD *)sub_18034AEC4(v13, v11, v16, v14), (int)result < 0) )
    {
LABEL_9:
      if ( v10 )
        return sub_1803246E4(v10, 1);
    }
  }
  return result;
}
