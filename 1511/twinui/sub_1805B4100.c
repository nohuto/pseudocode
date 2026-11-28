/*
 * XREFs of sub_1805B4100 @ 0x1805B4100
 * Callers:
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B4460 @ 0x1805B4460 (sub_1805B4460.c)
 */

__int64 __fastcall sub_1805B4100(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v4; // edx
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // rdx
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = -1;
  v2 = 0;
  if ( !a2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 136) + 40LL))(
           *(_QWORD *)(a1 + 136),
           0LL,
           &v10);
    goto LABEL_8;
  }
  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return v2;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 136) + 40LL))(
           *(_QWORD *)(a1 + 136),
           1LL,
           &v10);
LABEL_8:
    v2 = v5;
    if ( v5 < 0 )
      return v2;
    v7 = v10;
    if ( v10 == -1 )
      return v2;
    goto LABEL_10;
  }
  v10 = sub_1805B4460(a1 + 16, 0LL, 0LL);
  v7 = v10;
  if ( v10 == -1 )
  {
    *(_BYTE *)(a1 + 328) = 1;
    return v2;
  }
LABEL_10:
  LOBYTE(v6) = (unsigned __int8)(~*(_BYTE *)(a1 + 128) & 2) >> 1;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 280LL))(
         *(_QWORD *)(a1 + 72),
         v7,
         v6);
  if ( (v2 & 0x80000000) == 0 && (*(_BYTE *)(a1 + 128) & 2) != 0 )
  {
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), v8);
  }
  return v2;
}
