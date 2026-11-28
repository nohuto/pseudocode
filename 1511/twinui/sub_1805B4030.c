/*
 * XREFs of sub_1805B4030 @ 0x1805B4030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B4030(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 136) + 88LL))(
         *(_QWORD *)(a1 + 136),
         a2,
         &v7);
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = (unsigned __int8)(~*(_BYTE *)(a1 + 128) & 2) >> 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 280LL))(
           *(_QWORD *)(a1 + 72),
           v7,
           v4);
    if ( v3 >= 0 && (*(_BYTE *)(a1 + 128) & 2) == 0 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), v5);
    }
  }
  return (unsigned int)v3;
}
