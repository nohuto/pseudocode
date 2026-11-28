/*
 * XREFs of sub_18038BA40 @ 0x18038BA40
 * Callers:
 *     sub_18038B988 @ 0x18038B988 (sub_18038B988.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18038BA40(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  int v16; // [rsp+88h] [rbp+48h] BYREF
  char v17; // [rsp+90h] [rbp+50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), &v15);
  if ( v2 >= 0 )
  {
    v3 = 0;
    do
    {
      if ( v3 >= v15 )
        break;
      v18 = 0LL;
      v4 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v18);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, v3, &v18);
      if ( v2 >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v5 = v18;
        sub_1800C57DC((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        v2 = (*(__int64 (__fastcall **)(__int64, int *, char *, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v16, &v17, &v12);
        if ( v2 >= 0 && !v16 )
        {
          v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
          v7 = v6;
          if ( v6 )
          {
            *v6 = 0LL;
            v6[1] = 0LL;
            v6[2] = 0LL;
          }
          else
          {
            v7 = 0LL;
          }
          if ( v7 )
          {
            *((_DWORD *)v7 + 6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
            v14 = 0LL;
            v13 = 0LL;
            v8 = v12;
            v12 = 0LL;
            if ( *v7 )
              CoTaskMemFree((LPVOID)*v7);
            *v7 = v8;
            v2 = 0;
            v7[2] = -1LL;
            v7[1] = -1LL;
            v9 = *(_QWORD *)(a1 + 64);
            if ( v9 != *(_QWORD *)(a1 + 80) || (v2 = sub_18051ECDC(a1 + 56, v9 + 1), v2 >= 0) )
            {
              v10 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * (*(_QWORD *)(a1 + 64))++);
              if ( v10 )
                *v10 = v7;
            }
            if ( v2 < 0 )
              sub_18033E58C(v7);
          }
          else
          {
            v2 = -2147024882;
          }
        }
        sub_1800C57DC((__int64)&v12);
      }
      sub_180008184(&v18);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  return (unsigned int)v2;
}
