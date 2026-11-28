/*
 * XREFs of sub_18037C170 @ 0x18037C170
 * Callers:
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 */

__int64 __fastcall sub_18037C170(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+50h] BYREF
  int v14; // [rsp+98h] [rbp+58h] BYREF

  v2 = a1 - 8;
  v5 = 0;
  if ( (unsigned __int8)sub_18037ED24(a1 - 8) )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v5 = sub_18037FFF0(*(_QWORD *)(a1 + 64), a2, &v11);
    if ( v5 >= 0 )
    {
      v6 = v11;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 600LL))(v11)
        || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 888LL))(v6) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 880LL))(v6, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 864LL))(v6, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 408LL))(v6, 0LL);
        v5 = sub_1803824A0(*(_QWORD *)(a1 + 72), a2, *(unsigned int *)(a1 + 24));
      }
      else
      {
        v10 = 0LL;
        v7 = *(_QWORD *)(a1 + 80);
        sub_180008184(&v10);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v10);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 80LL))(v10, a2, &v12);
          if ( v5 >= 0 )
          {
            v5 = sub_180369830(v10, v12, &v13, 0LL);
            if ( v5 >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v10 + 360LL))(v10, v12, v13, &v14);
              if ( v14 )
                v8 = sub_18037C370(v2, a2);
              else
                v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(
                       *(_QWORD *)(a1 + 56),
                       *(unsigned int *)(a1 + 28),
                       *(unsigned int *)(a1 + 40),
                       v6,
                       v2);
              v5 = v8;
            }
          }
        }
        sub_180008184(&v10);
      }
    }
    sub_180008184(&v11);
  }
  return (unsigned int)v5;
}
