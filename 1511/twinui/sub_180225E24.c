/*
 * XREFs of sub_180225E24 @ 0x180225E24
 * Callers:
 *     sub_1802291F8 @ 0x1802291F8 (sub_1802291F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180226924 @ 0x180226924 (sub_180226924.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 */

__int64 __fastcall sub_180225E24(void *a1, __int64 a2)
{
  LPVOID v3; // rbx
  int v4; // esi
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 i; // rdi
  __int64 v10; // r15
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned __int64 v15; // [rsp+38h] [rbp-8h]
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  ppv = a1;
  if ( !a1 || ((*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1), (v3 = ppv) == 0LL) )
  {
    sub_180008184((__int64 *)&ppv);
    v4 = sub_1802290C4(&ppv);
    if ( v4 < 0 )
      goto LABEL_14;
    v3 = ppv;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, &v16, &v18);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = v16;
    v6 = v18;
    sub_1801E312C((__int64)&v12);
    v7 = 0LL;
    v12 = v6;
    v13 = v5;
    v15 = v5;
    do
    {
      if ( (unsigned int)v7 >= v16 )
        break;
      v8 = sub_180226924(a2, *(_QWORD *)(v18 + 8 * v7));
      v7 = (unsigned int)(v7 + 1);
      v4 = v8;
    }
    while ( v8 >= 0 );
    for ( i = 0LL; i < v5; ++i )
    {
      v10 = *(_QWORD *)(v6 + 8 * i);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 16LL))(*(_QWORD *)(v6 + 8 * i));
    }
    sub_1801E312C((__int64)&v12);
    sub_1801E312C((__int64)&v12);
  }
LABEL_14:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
