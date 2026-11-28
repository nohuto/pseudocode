/*
 * XREFs of sub_18044EAF0 @ 0x18044EAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044D4E8 @ 0x18044D4E8 (sub_18044D4E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18044EAF0(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi
  volatile signed __int32 **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+18h]

  v11 = a2;
  sub_180007414(&v11);
  v11 = 0LL;
  v4 = *(volatile signed __int32 **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = a2;
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v11 = 0LL;
    v13 = &v12;
    v6 = (volatile signed __int32 **)sub_180034DFC(&v12, (_QWORD *)(a1 + 168));
    v7 = sub_18044D4E8(v6, &v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 363, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v7);
      sub_180008184(&v11);
      return v8;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *(_QWORD *)(a1 + 176));
    sub_180008184(&v11);
  }
  return 0LL;
}
