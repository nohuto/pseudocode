/*
 * XREFs of sub_180300A20 @ 0x180300A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802FECB8 @ 0x1802FECB8 (sub_1802FECB8.c)
 *     sub_18054E1C4 @ 0x18054E1C4 (sub_18054E1C4.c)
 */

__int64 __fastcall sub_180300A20(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v5; // rdi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  _DWORD v14[10]; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, a3, &v11);
  if ( v7 >= 0 )
  {
    memset(v14, 0, 0x24uLL);
    v14[0] = 36;
    v14[1] = 16;
    v7 = sub_18054E1C4(&unk_1806A5F70, v11, v14);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v7 = sub_1802FECB8(*(float *)&v14[2], &v10);
      if ( v7 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a4 = v8;
      }
      sub_180008184(&v10);
    }
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v7;
}
