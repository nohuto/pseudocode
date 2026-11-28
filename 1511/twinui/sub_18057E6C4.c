/*
 * XREFs of sub_18057E6C4 @ 0x18057E6C4
 * Callers:
 *     sub_18057DF70 @ 0x18057DF70 (sub_18057DF70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057E6C4(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h]
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v12 = a2;
  *a3 = 0;
  *a4 = 0LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v7 = (**a1)(a1, &stru_180600840, &v14);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = v14;
    sub_180008184(&v13);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v12, 296LL, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 40LL))(v13, &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v10);
        if ( v7 >= 0 )
        {
          *a3 = v11;
          *a4 = v10;
        }
      }
    }
    sub_180008184(&v13);
  }
  sub_180008184(&v14);
  return (unsigned int)v7;
}
