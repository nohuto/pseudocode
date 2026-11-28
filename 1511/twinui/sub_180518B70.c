/*
 * XREFs of sub_180518B70 @ 0x180518B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_180518B70(RTL_SRWLOCK *a1, void **a2, _DWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int64 Ptr; // r9
  int v8; // ebx
  __int64 *v9; // r8
  __int64 v10; // r10
  PVOID v11; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  sub_1800D4648(a1 + 13, &v16);
  Ptr = (unsigned __int64)a1[68].Ptr;
  *a2 = 0LL;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    sub_1800E45D0((int)retaddr, 369, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v8);
    goto LABEL_10;
  }
  v8 = sub_18004A584(v6, 1, 8 * Ptr, a2);
  if ( v8 < 0 )
    goto LABEL_4;
  v9 = (__int64 *)a1[67].Ptr;
  v10 = 0LL;
  v11 = a1[68].Ptr;
  v12 = (unsigned __int64)(8LL * (_QWORD)v11 + 7) >> 3;
  if ( v9 > &v9[(_QWORD)v11] )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = *v9;
      ++v10;
      ++v9;
      *((_QWORD *)*a2 + (unsigned int)(*a3)++) = v13;
    }
    while ( v10 != v12 );
  }
  v8 = 0;
LABEL_10:
  sub_180141DD8(&v16);
  return (unsigned int)v8;
}
