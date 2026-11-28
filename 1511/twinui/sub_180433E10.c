/*
 * XREFs of sub_180433E10 @ 0x180433E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180433E10(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 272);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 272), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 72, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
      return v5;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 168) )
      return 2147942421LL;
    *a2 = *(_QWORD *)(a1 + 168);
  }
  return 0LL;
}
