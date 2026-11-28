/*
 * XREFs of sub_1805D4774 @ 0x1805D4774
 * Callers:
 *     sub_1805D4CC0 @ 0x1805D4CC0 (sub_1805D4CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C3744 @ 0x1804C3744 (sub_1804C3744.c)
 *     sub_1804C5230 @ 0x1804C5230 (sub_1804C5230.c)
 *     sub_1805CE7F8 @ 0x1805CE7F8 (sub_1805CE7F8.c)
 */

__int64 __fastcall sub_1805D4774(__int64 a1, unsigned int a2)
{
  bool v4; // si
  int v5; // r15d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  char v12; // [rsp+80h] [rbp+40h] BYREF
  char v13; // [rsp+88h] [rbp+48h] BYREF
  char v14; // [rsp+90h] [rbp+50h] BYREF
  __int64 v15; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v11 = 0LL;
  v5 = sub_1805CE7F8((_QWORD *)(a1 + 472), &v11);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, a2);
  if ( a2 == 8 )
  {
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v6 = *(_QWORD *)(a1 + 464);
      if ( v6 )
      {
        sub_1804C3744(v6, 8LL, 0LL, 0LL, 0);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 464) + 72LL))(*(_QWORD *)(a1 + 464));
        v10 = 0LL;
        sub_180008184(&v10);
        if ( (int)sub_1804C5230(&v10) >= 0 )
        {
          v15 = 0LL;
          sub_180008184(&v15);
          if ( (*(int (__fastcall **)(__int64, char *, char *, char *, __int64 *))(*(_QWORD *)v10 + 88LL))(
                 v10,
                 &v14,
                 &v12,
                 &v13,
                 &v15) >= 0 )
          {
            if ( v15 )
              v4 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 48LL))(v15) == 3;
            LOBYTE(v7) = v13;
            LOBYTE(v8) = v4;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 464) + 112LL))(
              *(_QWORD *)(a1 + 464),
              v7,
              v8);
          }
          sub_180008184(&v15);
        }
        sub_180008184(&v10);
      }
    }
  }
  *(_BYTE *)(a1 + 432) = 1;
  sub_180008184(&v11);
  return (unsigned int)v5;
}
