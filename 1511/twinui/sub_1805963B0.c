/*
 * XREFs of sub_1805963B0 @ 0x1805963B0
 * Callers:
 *     sub_1805948BC @ 0x1805948BC (sub_1805948BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180596490 @ 0x180596490 (sub_180596490.c)
 */

__int64 __fastcall sub_1805963B0(__int64 *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v6; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  *a3 = 0LL;
  v6 = *a1;
  sub_180008184(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, _DWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
         v6,
         a2,
         &unk_18060ED58,
         0x80000000LL,
         0,
         &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = sub_180596490(a1, v14, a3, a4);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 54;
  }
  else
  {
    v11 = 52;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v9);
LABEL_7:
  sub_180008184(&v14);
  return v10;
}
