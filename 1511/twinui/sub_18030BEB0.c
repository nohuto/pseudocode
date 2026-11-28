/*
 * XREFs of sub_18030BEB0 @ 0x18030BEB0
 * Callers:
 *     sub_18030A54C @ 0x18030A54C (sub_18030A54C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309000 @ 0x180309000 (sub_180309000.c)
 *     sub_180323C8C @ 0x180323C8C (sub_180323C8C.c)
 *     sub_18032F628 @ 0x18032F628 (sub_18032F628.c)
 *     sub_180330550 @ 0x180330550 (sub_180330550.c)
 */

bool __fastcall sub_18030BEB0(_BYTE **a1, __int64 a2, __int64 a3)
{
  bool v5; // bl
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  if ( (int)sub_180330550(a3) >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
    {
      **a1 = 1;
    }
    else
    {
      v7 = 0LL;
      if ( (int)sub_18032F628(a3, &v7) >= 0 )
      {
        if ( !v7 )
          goto LABEL_9;
        v9 = *a1;
        sub_180309000(v7, (__int64)&v9);
      }
      if ( v7 )
        sub_180323C8C();
    }
  }
LABEL_9:
  v5 = **a1 == 0;
  sub_180008184(&v8);
  return v5;
}
