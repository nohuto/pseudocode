/*
 * XREFs of sub_1805378E0 @ 0x1805378E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180536FCC @ 0x180536FCC (sub_180536FCC.c)
 */

__int64 __fastcall sub_1805378E0(__int64 a1, double a2, double a3, _QWORD *a4)
{
  unsigned __int64 v6; // r12
  int v7; // esi
  unsigned __int64 v8; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h]

  *a4 = 0LL;
  v6 = *(_QWORD *)(a1 + 200);
  v7 = -2147220991;
  if ( *(_DWORD *)(a1 + 32) != 2 )
    return (unsigned int)sub_180536FCC(a1 - 16, &dword_1805EEBD0, a4);
  v8 = 0LL;
  do
  {
    if ( v8 >= v6 )
      break;
    HIDWORD(v10) = (int)a3;
    LODWORD(v10) = (int)a2;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 192) + 8 * v8) + 32LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * v8),
           v10) )
    {
      v7 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)(a1 + 192) + 8 * v8))(
             *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * v8),
             &dword_1805EEBD0,
             a4);
    }
    ++v8;
  }
  while ( v7 < 0 );
  if ( v7 < 0 )
    return (unsigned int)sub_180536FCC(a1 - 16, &dword_1805EEBD0, a4);
  return (unsigned int)v7;
}
