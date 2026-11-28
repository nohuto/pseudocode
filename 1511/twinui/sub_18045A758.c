/*
 * XREFs of sub_18045A758 @ 0x18045A758
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180450A2C @ 0x180450A2C (sub_180450A2C.c)
 *     sub_180450AA0 @ 0x180450AA0 (sub_180450AA0.c)
 *     sub_180450EE4 @ 0x180450EE4 (sub_180450EE4.c)
 *     sub_18048904C @ 0x18048904C (sub_18048904C.c)
 */

__int64 __fastcall sub_18045A758(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // edx
  _DWORD *v5; // r9
  _QWORD *v6; // rsi
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v2 = a1 + 736;
  sub_180008184((__int64 *)(a1 + 736));
  v4 = sub_18048904C(
         *(_QWORD *)(a1 + 560),
         **(unsigned int **)(a1 + 376),
         *(unsigned int *)(*(_QWORD *)(a1 + 376) + 12LL),
         v2);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = *(_DWORD **)(a1 + 376);
  switch ( *v5 )
  {
    case 0:
      goto LABEL_8;
    case 1:
      v6 = (_QWORD *)(a1 + 408);
      v10 = *(_QWORD *)(a1 + 696);
      v7 = sub_180450EE4((__int64 *)(a1 + 408), (_QWORD *)(a1 + 688), a1 + 552, v5, &v10, (char *)(a1 + 386), &v11);
      goto LABEL_12;
    case 2:
LABEL_8:
      v8 = 1;
      if ( v5[1] != 1 )
      {
        v8 = 0;
        if ( *v5 == 2 )
          v8 = 2;
      }
      LODWORD(v10) = v8;
      v6 = (_QWORD *)(a1 + 248);
      v7 = sub_180450A2C((__int64 *)(a1 + 248), (__int64 *)(a1 + 688), a1 + 552, v5, (int *)&v10, v5 + 3, &v11);
      goto LABEL_12;
    case 3:
      v6 = (_QWORD *)(a1 + 744);
      sub_180008184((__int64 *)(a1 + 744));
      v7 = sub_180450AA0((_QWORD *)(a1 + 744), (_QWORD *)(a1 + 688), a1 + 552);
LABEL_12:
      v4 = v7;
      if ( v7 < 0 )
        return (unsigned int)v4;
      sub_180008184((__int64 *)(a1 + 752));
      v4 = (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64))*v6)(*v6, dword_180623298, a1 + 752);
      break;
  }
  if ( v4 >= 0 )
  {
    if ( **(_DWORD **)(a1 + 376) != 3 )
    {
      sub_180008184((__int64 *)(a1 + 776));
      v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64))(a1 + 752))(
             *(_QWORD *)(a1 + 752),
             dword_1806CA3F8,
             a1 + 776);
    }
    if ( v4 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 768));
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64))(a1 + 752))(
                             *(_QWORD *)(a1 + 752),
                             dword_1806CA3D8,
                             a1 + 768);
    }
  }
  return (unsigned int)v4;
}
