/*
 * XREFs of sub_180412828 @ 0x180412828
 * Callers:
 *     sub_18042AA30 @ 0x18042AA30 (sub_18042AA30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180408EBC @ 0x180408EBC (sub_180408EBC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180412828(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  *a4 = 0LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v5 = sub_180408EBC(&v11, &v8, &v9, &v10);
  if ( v5 >= 0 )
  {
    v6 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *a4 = v6;
    v5 = 0;
  }
  sub_180008184(&v11);
  return (unsigned int)v5;
}
