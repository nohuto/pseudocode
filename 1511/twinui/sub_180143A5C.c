/*
 * XREFs of sub_180143A5C @ 0x180143A5C
 * Callers:
 *     sub_1800F7308 @ 0x1800F7308 (sub_1800F7308.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097080 @ 0x180097080 (sub_180097080.c)
 *     sub_1800F81F4 @ 0x1800F81F4 (sub_1800F81F4.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF068 @ 0x1801DF068 (sub_1801DF068.c)
 */

__int64 __fastcall sub_180143A5C(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rbx
  void *v4; // rax
  _DWORD *v5; // r9
  _DWORD *v6; // rdx
  int v7; // ebp
  _DWORD *v8; // r9
  __int64 v9; // rdx
  volatile signed __int32 *v10; // r8

  *a2 = 0LL;
  v3 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 && (v3 = (volatile signed __int32 *)sub_1800F81F4((__int64)v4)) != 0LL )
  {
    *a2 = 0LL;
    if ( sub_180095C50(dword_1805EECB0, &iid) )
    {
      *a2 = v3;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      v7 = 0;
    }
    else
    {
      v7 = sub_180117F00((__int64)v3, v5, a2);
      if ( v7 >= 0 )
      {
LABEL_7:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a2 + 8LL))(*a2);
        goto LABEL_8;
      }
      if ( sub_180095C50(v8, v6) )
      {
        *a2 = v10;
        v7 = 0;
        goto LABEL_7;
      }
      v7 = sub_1801DF068(v10 + 2, v9, a2);
      if ( v7 >= 0 )
        goto LABEL_7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_8:
  if ( v3 )
    sub_180097080(v3);
  return (unsigned int)v7;
}
