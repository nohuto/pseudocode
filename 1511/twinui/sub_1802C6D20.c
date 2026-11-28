/*
 * XREFs of sub_1802C6D20 @ 0x1802C6D20
 * Callers:
 *     sub_1802BF7F0 @ 0x1802BF7F0 (sub_1802BF7F0.c)
 *     sub_1802C6C94 @ 0x1802C6C94 (sub_1802C6C94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802C2420 @ 0x1802C2420 (sub_1802C2420.c)
 *     sub_1802C2680 @ 0x1802C2680 (sub_1802C2680.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 */

void __fastcall sub_1802C6D20(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  bool v4; // zf
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v5 = sub_1802C2680(a1);
    if ( v5 )
    {
      do
      {
        v2 = sub_1802C2420(a1, &v5);
        sub_1801E0930((HSTRING *)v2);
        if ( *(_BYTE *)(v2 + 16) )
        {
          sub_1802AC0F8(*(volatile signed __int32 **)(v2 + 8));
        }
        else
        {
          v3 = *(_QWORD *)(v2 + 8);
          if ( v3 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*(_QWORD *)(v2 + 8));
        }
        *(_QWORD *)(v2 + 8) = 0LL;
        v4 = v5 == 0;
        *(_BYTE *)(v2 + 16) = 0;
      }
      while ( !v4 );
    }
    sub_1802C5154(a1);
  }
}
