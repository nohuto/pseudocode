/*
 * XREFs of sub_1802DDBE0 @ 0x1802DDBE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DDBE0(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  unsigned int v3; // esi
  __int64 v4; // rax

  v2 = *(__int64 **)(a1 + 152);
  v3 = 0;
  if ( v2 )
  {
    v4 = *v2;
    if ( (a2 & 2) != 0 )
    {
      LOBYTE(a2) = (unsigned __int8)(~(_BYTE)a2 & 4) >> 2;
      (*(void (__fastcall **)(_QWORD, __int64))(v4 + 312))(*(_QWORD *)(a1 + 152), a2);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(v4 + 304))(*(_QWORD *)(a1 + 152));
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
