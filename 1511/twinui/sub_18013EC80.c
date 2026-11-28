/*
 * XREFs of sub_18013EC80 @ 0x18013EC80
 * Callers:
 *     sub_1800D8994 @ 0x1800D8994 (sub_1800D8994.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013EC80(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // r14
  _DWORD *v6; // rcx
  int v7; // esi
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v11; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_1801263AC(&v11);
  v11 = 0LL;
  v12 = 0LL;
  v3 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( !v3 )
  {
    sub_1801263AC(&v12);
    v9 = 101;
    v7 = -2147024882;
LABEL_13:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp", v7);
    goto LABEL_8;
  }
  v5 = qword_18075FC18;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = off_180616E78;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v12 = v4;
  *(_QWORD *)v4 = off_180616E50;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  _InterlockedIncrement(v4 + 3);
  v11 = v4;
  sub_1801263AC(&v12);
  *a2 = 0LL;
  if ( sub_180095C50(dword_180616E40, &iid) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    v7 = 0;
  }
  else if ( sub_180095C50(v6, v6) )
  {
    *a2 = v4;
    v7 = 0;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v9 = 102;
    goto LABEL_13;
  }
LABEL_8:
  sub_1801263AC(&v11);
  return (unsigned int)v7;
}
