/*
 * XREFs of sub_1805622F0 @ 0x1805622F0
 * Callers:
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 *     sub_1805626F8 @ 0x1805626F8 (sub_1805626F8.c)
 */

__int64 __fastcall sub_1805622F0(void *a1, __int64 a2, int a3, unsigned int a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_1800CA7D0((__int64 *)&a6);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD **))(*(_QWORD *)a2 + 24LL))(
          a2,
          0LL,
          &unk_1806A9830,
          &stru_18060DB70,
          &a6);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = sub_180561AA4(a1, (__int64)a6, a3, a4, a5, v6);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 136;
      goto LABEL_9;
    }
  }
  else
  {
    if ( v10 != -2144926975 || (a5 & 2) != 0 )
    {
      v12 = 131;
      goto LABEL_9;
    }
    v10 = sub_1805626F8((_DWORD)a1, a2, a3, a5, (__int64)v6);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 132;
LABEL_9:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v10);
    }
  }
  sub_1800CA7D0((__int64 *)&a6);
  return v11;
}
