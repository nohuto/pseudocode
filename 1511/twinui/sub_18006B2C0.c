/*
 * XREFs of sub_18006B2C0 @ 0x18006B2C0
 * Callers:
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1803F41A0 @ 0x1803F41A0 (sub_1803F41A0.c)
 * Callees:
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18006B2C0(__int64 a1)
{
  __int64 **v2; // rax
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rdi
  int v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  if ( !*(_BYTE *)(a1 + 64) )
  {
    v2 = (__int64 **)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 384LL))(a1, &v10);
    v3 = *v2;
    v4 = **v2;
    v5 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 400LL))(a1);
    v6 = (*(int (__fastcall **)(__int64 *, __int64, __int64, int *))(v4 + 40))(v3, v5, a1, &v9) < 0 || (_BYTE)v9;
    sub_1801357AC(&v10);
    if ( v6 )
    {
      v8 = *(_QWORD *)(a1 + 80);
      *(_BYTE *)(a1 + 64) = 1;
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v7, 0LL, 0LL);
    }
  }
}
