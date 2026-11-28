/*
 * XREFs of sub_180211F24 @ 0x180211F24
 * Callers:
 *     sub_18020AE70 @ 0x18020AE70 (sub_18020AE70.c)
 *     sub_18020EB0C @ 0x18020EB0C (sub_18020EB0C.c)
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802142A0 @ 0x1802142A0 (sub_1802142A0.c)
 */

__int64 __fastcall sub_180211F24(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rbp
  char v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = a1;
  if ( !v1 )
    goto LABEL_10;
  v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 16), &v5);
  if ( v2 >= 0 )
  {
    if ( v5 )
      *(_BYTE *)(v3 + 59) = 1;
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v3 + 16) + 64LL))(*(_QWORD *)(v3 + 16), &v6);
    if ( v2 >= 0 )
    {
      if ( v6 )
        *(_BYTE *)(v3 + 58) = 1;
      sub_180008184((__int64 *)(v3 + 48));
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 16) + 120LL))(*(_QWORD *)(v3 + 16), v3 + 48);
      if ( v2 >= 0 )
      {
        a1 = v3;
LABEL_10:
        sub_1802142A0(a1);
      }
    }
  }
  return (unsigned int)v2;
}
