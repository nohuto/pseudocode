/*
 * XREFs of sub_180341F90 @ 0x180341F90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180342C00 @ 0x180342C00 (sub_180342C00.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 */

__int64 __fastcall sub_180341F90(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax

  v4 = 0;
  v5 = sub_180342C00();
  if ( v5 )
  {
    v6 = sub_18030A118(v5);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      return (unsigned int)sub_18034518C(a1, a2);
    }
  }
  return v4;
}
