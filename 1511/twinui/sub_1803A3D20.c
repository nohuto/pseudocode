/*
 * XREFs of sub_1803A3D20 @ 0x1803A3D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BYTE *__fastcall sub_1803A3D20(_BYTE *a1, char a2)
{
  bool v2; // zf
  __int64 v5; // rsi

  v2 = a1[24] == 0;
  *(_QWORD *)a1 = off_18067EA90;
  if ( !v2 )
    sub_18005810C(&stru_18075D7B0);
  v5 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
