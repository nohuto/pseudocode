/*
 * XREFs of sub_1803D8498 @ 0x1803D8498
 * Callers:
 *     sub_1803D5ABC @ 0x1803D5ABC (sub_1803D5ABC.c)
 *     sub_1803D6A60 @ 0x1803D6A60 (sub_1803D6A60.c)
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803D3510 @ 0x1803D3510 (sub_1803D3510.c)
 *     sub_1803D35E0 @ 0x1803D35E0 (sub_1803D35E0.c)
 *     sub_1803D3CF0 @ 0x1803D3CF0 (sub_1803D3CF0.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803D70BC @ 0x1803D70BC (sub_1803D70BC.c)
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

void __fastcall sub_1803D8498(__int64 a1)
{
  __int64 *v1; // r12
  __int64 v3; // rcx
  unsigned int *i; // r14
  unsigned int *v5; // r13
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 j; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v15; // [rsp+90h] [rbp+48h]
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+60h] BYREF

  v1 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    sub_1803D6DC0((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(v3 + 8) + 4LL) + v3 + 8));
    for ( i = (unsigned int *)(a1 + 32); ; i += 6 )
    {
      v5 = i - 4;
      if ( i - 4 == (unsigned int *)(a1 + 64) )
        break;
      if ( *(_QWORD *)v5 )
      {
        sub_1803D3CF0(&v16, i);
        v6 = v16;
        v15 = v16;
        if ( v16 )
        {
          v7 = *v1;
          v17 = *((_QWORD *)i - 1);
          v8 = v7 + *(int *)(*(_QWORD *)(v7 + 8) + 8LL);
          v18 = (**(__int64 (__fastcall ***)(__int64))(v8 + 8))(v8 + 8);
          sub_1803D3510((void **)&v18, &v17, (int *)i);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)v5 + 72LL))(
            *(_QWORD *)v5,
            *((_QWORD *)i - 1),
            v15);
          v9 = *v1;
          v17 = *((_QWORD *)i - 1);
          v10 = v9 + *(int *)(*(_QWORD *)(v9 + 8) + 8LL);
          v18 = (**(__int64 (__fastcall ***)(__int64))(v10 + 8))(v10 + 8);
          sub_1803D35E0((void **)&v18, &v17, (int *)i);
          v6 = v15;
        }
        else
        {
          sub_1801E60AC((int)retaddr, 733, (int)"internal\\shell\\inc\\chaininghelpers.h", 0x8007000E);
        }
        v12 = 0LL;
        sub_180006C98((__int64 *)i - 2, (__int64 *)&v12);
        sub_180006C98((__int64 *)i - 1, (__int64 *)&v12 + 1);
        *i = v13;
        sub_1801E3DF0((__int64 *)&v12);
        if ( v6 )
        {
          v16 = 0LL;
          sub_1803D8B70(v6);
        }
      }
    }
    for ( j = a1 + 64; j != a1 + 80; j += 8LL )
    {
      if ( *(_BYTE *)(j + 4) )
      {
        sub_1803D70BC(*v1, *(_DWORD *)j);
        BYTE4(v15) = 0;
        *(_QWORD *)j = v15;
      }
    }
    sub_180008184(v1);
  }
}
