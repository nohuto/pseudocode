/*
 * XREFs of sub_180246A20 @ 0x180246A20
 * Callers:
 *     sub_180244C90 @ 0x180244C90 (sub_180244C90.c)
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 *     sub_180244E50 @ 0x180244E50 (sub_180244E50.c)
 *     sub_180244EC0 @ 0x180244EC0 (sub_180244EC0.c)
 *     sub_180244FA0 @ 0x180244FA0 (sub_180244FA0.c)
 *     sub_180245010 @ 0x180245010 (sub_180245010.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180237234 @ 0x180237234 (sub_180237234.c)
 */

__int64 __fastcall sub_180246A20(__int64 a1, int a2, int a3)
{
  int v4; // ebp
  volatile signed __int32 **v5; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v7; // r14
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
  v9 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
  v4 = *(_DWORD *)(a1 + 224);
  v10 = a2;
  v11 = a3;
  v5 = (volatile signed __int32 **)sub_180237234(&v12, &v9);
  dwindex = *v5;
  *v5 = 0LL;
  v7 = v12;
  v13 = dwindex;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1800F16B0(0, 2, v4, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v13);
  sub_180107F00(a1);
  return sub_180107F00(a1);
}
