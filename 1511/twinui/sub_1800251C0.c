/*
 * XREFs of sub_1800251C0 @ 0x1800251C0
 * Callers:
 *     sub_180025FC0 @ 0x180025FC0 (sub_180025FC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002627C @ 0x18002627C (sub_18002627C.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800251C0(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int i; // esi
  __int64 v6; // rax
  __int64 (__fastcall ***v7)(); // rbx
  __int64 (__fastcall *v8)(); // rdi
  int v9; // r14d
  unsigned __int16 *v10; // rcx
  __int64 (__fastcall *v11)(); // rdi
  __int64 v12; // rdi
  _QWORD *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 2) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        v7 = *(__int64 (__fastcall ****)())(v6 + 16);
        v14 = 0LL;
        v8 = **v7;
        if ( v8 == sub_1800F47E0 )
        {
          v14 = 0LL;
          v9 = sub_180117F00(v7, &xmmword_1805F6BE8);
          if ( v9 >= 0 || (v9 = sub_18002627C(v7 + 2, &xmmword_1805F6BE8, &v14), v9 >= 0) )
            (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
        }
        else
        {
          v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int128 *, _QWORD **))v8)(
                 v7,
                 &xmmword_1805F6BE8,
                 &v14);
        }
        if ( v9 >= 0 )
        {
          v10 = **(unsigned __int16 ***)(a3 + 8);
          v11 = *(__int64 (__fastcall **)())(*v14 + 24LL);
          if ( v11 == sub_180025510 )
          {
            v12 = v14[6];
            if ( v12 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, *v10);
          }
          else
          {
            ((void (__fastcall *)(_QWORD *, _QWORD))v11)(v14, *v10);
          }
        }
        sub_180008184((__int64 *)&v14);
      }
    }
  }
  return 1LL;
}
