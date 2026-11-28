/*
 * XREFs of sub_1803A0160 @ 0x1803A0160
 * Callers:
 *     sub_18039FCE0 @ 0x18039FCE0 (sub_18039FCE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

bool __fastcall sub_1803A0160(__int64 a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *), __int64 a3)
{
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  int v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0;
  v7 = sub_18030A118(a3);
  v8 = v7;
  if ( v7 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 88LL))(v7, &v14) >= 0 )
  {
    v16[0] = 0LL;
    sub_180008184(v16);
    if ( (**a2)(a2, dword_1806219A8, v16) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16[0] + 64LL))(v16[0], &v13) >= 0 )
    {
      v17 = 100;
      if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v16[0] + 104LL))(v16[0], &v17, &v15) >= 0 )
      {
        v9 = sub_180309F88(a3);
        if ( v9 )
        {
          if ( v14 == v13
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 128LL))(v8) == *(_DWORD *)(a1 + 48) )
          {
            v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
            if ( v17 == v10 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
              v6 = v15 == v11;
            }
          }
        }
      }
    }
    sub_180008184(v16);
  }
  return v6;
}
