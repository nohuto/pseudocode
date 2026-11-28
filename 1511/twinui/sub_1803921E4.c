/*
 * XREFs of sub_1803921E4 @ 0x1803921E4
 * Callers:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180391BA0 @ 0x180391BA0 (sub_180391BA0.c)
 *     sub_180391C60 @ 0x180391C60 (sub_180391C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180391478 @ 0x180391478 (sub_180391478.c)
 *     sub_180392A78 @ 0x180392A78 (sub_180392A78.c)
 */

__int64 __fastcall sub_1803921E4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r15d
  _QWORD *v7; // r12
  int v8; // ebx
  int v9; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  if ( !*(_QWORD *)(a1 + 40) )
    return 2147549183LL;
  v7 = (_QWORD *)(a1 + 56);
  sub_1800CE5C0((__int64 *)(a1 + 56), a2);
  sub_1800CE5C0((__int64 *)(a1 + 48), a3);
  v11 = 0LL;
  sub_180008184(&v11);
  v8 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v7)(*v7, &unk_1806BDB18, &v11);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v8 = sub_180391478(a1, dword_1806BDB48, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v10, a1 + 88);
    sub_180008184(&v10);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, a1 + 92);
      v8 = v9;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_18065BB40, v9);
      if ( v8 >= 0 )
        sub_180392A78(*(_QWORD *)(a1 + 64), v4, a3, *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 92));
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v8;
}
