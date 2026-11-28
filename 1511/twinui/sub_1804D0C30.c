/*
 * XREFs of sub_1804D0C30 @ 0x1804D0C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1804D0C30(__int64 a1)
{
  char v2; // si
  __int64 v3; // rdi
  bool v4; // al
  char v6; // [rsp+60h] [rbp+8h] BYREF
  char v7; // [rsp+68h] [rbp+10h] BYREF
  char v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 80LL))(*(_QWORD *)(a1 + 112)) )
  {
    v3 = *(_QWORD *)(a1 + 112);
    v9 = 0LL;
    sub_180008184(&v9);
    if ( (*(int (__fastcall **)(__int64, char *, char *, char *, __int64 *))(*(_QWORD *)v3 + 88LL))(
           v3,
           &v6,
           &v8,
           &v7,
           &v9) >= 0 )
    {
      v4 = v6 || v9 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9) == 3;
      if ( v7 && (!v4 || *(_BYTE *)(a1 + 104)) )
        v2 = 1;
    }
    sub_180008184(&v9);
  }
  return v2;
}
