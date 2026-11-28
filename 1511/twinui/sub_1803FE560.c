/*
 * XREFs of sub_1803FE560 @ 0x1803FE560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_1803FE560(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int128 *a4,
        _BYTE *a5)
{
  _BYTE *v5; // r14
  int v10; // eax
  int v11; // ebx
  int v12; // r9d
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE *v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+28h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a5;
  *a5 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, a2) || !*(_BYTE *)(a1 + 224) )
    return 0LL;
  a5 = 0LL;
  sub_180008184((__int64 *)&a5);
  v10 = (**a3)(a3, &unk_180622EA0, (__int64 *)&a5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v16 = a5;
    if ( a5 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a5 + 8LL))(a5);
    v11 = 0;
    v14 = *(_QWORD *)(a1 + 184);
    v17 = *a4;
    if ( v14 != *(_QWORD *)(a1 + 200) || (v11 = sub_18052A270(a1 + 176, v14 + 1), v11 >= 0) )
    {
      ++*(_QWORD *)(a1 + 184);
      v15 = *(_QWORD *)(a1 + 176) + 8 * (3LL * *(_QWORD *)(a1 + 184) - 3);
      if ( v15 )
        sub_1803FDC8C(v15, (__int64 *)&v16);
    }
    sub_180008184((__int64 *)&v16);
    if ( v11 >= 0 )
    {
      *v5 = 0;
      v11 = 0;
      goto LABEL_16;
    }
    v12 = v11;
    v13 = 106;
  }
  else
  {
    v12 = v10;
    v13 = 105;
  }
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v12);
LABEL_16:
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v11;
}
