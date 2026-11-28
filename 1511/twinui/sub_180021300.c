/*
 * XREFs of sub_180021300 @ 0x180021300
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_18002113C @ 0x18002113C (sub_18002113C.c)
 *     sub_1800211F0 @ 0x1800211F0 (sub_1800211F0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180021300(volatile signed __int32 **a1, _QWORD *a2, __int64 *a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // ebp

  *a1 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  sub_18002113C((__int64)v6);
  *(_QWORD *)v7 = off_1805F2398;
  *((_QWORD *)v7 + 1) = off_1805F2480;
  v8 = *a3;
  sub_1800F9874(v7 + 18, *a2);
  sub_1800B55AC(v7 + 16, v8);
  *a1 = 0LL;
  if ( (unsigned int)sub_180095C50(&stru_1805F24E8, &iid) )
  {
    *a1 = v7;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    v11 = 0;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v9, v9) )
    {
      *a1 = v7;
      v11 = 0;
    }
    else
    {
      if ( (unsigned int)sub_180095C50(v10, &unk_1805F6F68) )
      {
        v11 = 0;
        *a1 = v7 + 2;
      }
      else
      {
        v11 = -2147467262;
      }
      if ( v11 < 0 )
        goto LABEL_6;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_6:
  if ( v7 )
    sub_1800211F0(v7);
  return (unsigned int)v11;
}
