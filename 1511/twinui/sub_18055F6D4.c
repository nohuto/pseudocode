/*
 * XREFs of sub_18055F6D4 @ 0x18055F6D4
 * Callers:
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055F5DC @ 0x18055F5DC (sub_18055F5DC.c)
 *     sub_18055F96C @ 0x18055F96C (sub_18055F96C.c)
 */

__int64 __fastcall sub_18055F6D4(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // r11d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  if ( v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v3 = sub_18055F5DC(a1);
    if ( v3 >= 0 )
    {
      v4 = a1[19];
      v5 = a1[27];
      if ( v4 < v5 )
        v5 = a1[19];
      a1[26] = v5;
      v6 = a1[20] - v4;
      v7 = 2 * a1[29];
      a1[30] = v6;
      a1[28] += v7;
      v8 = a1[28];
      if ( v6 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v9 = *a1;
        v12 = v6;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64))(*(_QWORD *)v9 + 40LL))(v9, &v12, v8);
        if ( v3 >= 0 )
        {
          v10 = v12;
          a1[19] += v12;
          a1[29] = v10;
          sub_18055F96C(a1);
        }
      }
    }
  }
  return (unsigned int)v3;
}
