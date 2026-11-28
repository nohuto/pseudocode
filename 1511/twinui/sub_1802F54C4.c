/*
 * XREFs of sub_1802F54C4 @ 0x1802F54C4
 * Callers:
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F5728 @ 0x1802F5728 (sub_1802F5728.c)
 *     sub_1802F580C @ 0x1802F580C (sub_1802F580C.c)
 */

__int64 __fastcall sub_1802F54C4(__int64 a1, __int64 *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  char v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  sub_1802F580C(a1);
  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v11);
  if ( v11 )
  {
    while ( v5 >= 0 )
    {
      v6 = *a2;
      v13 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, __int64 *))(v6 + 32))(a2, v4, &unk_1806206A0, &v13);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v13 + 96LL))(v13, a1, &v12);
        if ( v5 >= 0 )
        {
          v8 = v13;
          v13 = 0LL;
          v10 = v8;
          v5 = sub_1802F5728(a1 + 16, v7, &v10, &v12);
        }
      }
      sub_180008184(&v13);
      if ( ++v4 >= v11 )
        goto LABEL_7;
    }
    goto LABEL_8;
  }
LABEL_7:
  if ( v5 < 0 )
LABEL_8:
    sub_1802F580C(a1);
  return (unsigned int)v5;
}
