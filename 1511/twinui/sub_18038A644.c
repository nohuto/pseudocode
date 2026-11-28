/*
 * XREFs of sub_18038A644 @ 0x18038A644
 * Callers:
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 *     sub_18038A360 @ 0x18038A360 (sub_18038A360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036354C @ 0x18036354C (sub_18036354C.c)
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 *     sub_18038AF0C @ 0x18038AF0C (sub_18038AF0C.c)
 *     sub_18038B3D0 @ 0x18038B3D0 (sub_18038B3D0.c)
 */

__int64 __fastcall sub_18038A644(unsigned int *a1, _QWORD *a2, int a3)
{
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // edx
  int v13; // ecx
  _WORD *v14; // r9
  char v15; // al
  int v17; // [rsp+20h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  sub_180008184(&v18);
  v6 = sub_18036354C(&v18);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, unsigned int, unsigned int, unsigned int, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
           v18,
           *((_QWORD *)a1 + 3),
           *a1,
           a1[1],
           a1[2],
           a1[13],
           a1[14],
           a1[15],
           *((_QWORD *)a1 + 5),
           *((_QWORD *)a1 + 11));
    if ( v6 >= 0 )
    {
      v7 = v18;
      sub_180008184(&v23);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(
             v7,
             a1[12],
             *((_QWORD *)a1 + 2),
             *((_QWORD *)a1 + 9),
             *((_QWORD *)a1 + 10),
             &v23);
      if ( v6 >= 0 )
      {
        if ( *a1 == 2 && (v10 = *((_QWORD *)a1 + 3), v22 = 0, v6 = sub_18038AF0C(v10, v8, v23, &v22), v6 == -2147221501) )
        {
          v11 = v23;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          sub_1800C57DC((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL))(v11, &v19);
          if ( (qword_18075F640 & 0x100) != 0 )
            sub_18038B3D0(v13, v12, *((_QWORD *)a1 + 3), a1[12], v22, v19);
          sub_1800C57DC((__int64)&v19);
        }
        else
        {
          v14 = (_WORD *)*((_QWORD *)a1 + 8);
          if ( !v14 || (v15 = 0, !*v14) )
            v15 = 1;
          LOBYTE(v17) = v15;
          v6 = sub_18038A854(v23, *((_QWORD *)a1 + 3), v9, v14, v17, a3);
          if ( v6 >= 0 )
          {
            *a2 = v23;
            v23 = 0LL;
          }
        }
      }
    }
  }
  sub_180008184(&v18);
  sub_180008184(&v23);
  return (unsigned int)v6;
}
