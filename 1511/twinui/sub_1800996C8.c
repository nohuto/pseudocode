/*
 * XREFs of sub_1800996C8 @ 0x1800996C8
 * Callers:
 *     sub_180135880 @ 0x180135880 (sub_180135880.c)
 * Callees:
 *     sub_180099600 @ 0x180099600 (sub_180099600.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DADC @ 0x18011DADC (sub_18011DADC.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800996C8(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // eax
  int v13; // r9d
  __int64 result; // rax
  __int64 v15; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v8 = sub_180099600(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 304LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
    sub_1800CA7D0(a1 + 24);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 192LL))(v10, a2, 1LL, a1 + 24);
    v9 = v8;
    if ( v8 < 0 )
    {
      v15 = 305LL;
    }
    else
    {
      sub_18013F450(a1 + 16);
      v11 = *(_QWORD *)(a1 + 24);
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
      v8 = sub_18011DADC(v12, v11, a3, v13, a1 + 16);
      v9 = v8;
      if ( v8 >= 0 )
      {
        sub_1800B55AC(a1 + 32, a4);
        result = 0LL;
        *(_QWORD *)(a1 + 40) = a2;
        return result;
      }
      v15 = 306LL;
    }
  }
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v8);
  return v9;
}
