/*
 * XREFs of sub_180310C20 @ 0x180310C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180330550 @ 0x180330550 (sub_180330550.c)
 */

__int64 __fastcall sub_180310C20(char *a1)
{
  int v1; // esi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h]

  v1 = 0;
  if ( a1[200] < 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 352LL))(a1) )
    {
      v1 = sub_180317030(a1 - 8);
      if ( v1 >= 0 )
      {
        v4 = 0LL;
        sub_180008184(&v4);
        v1 = sub_180330550(v5);
        if ( v1 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
        sub_180008184(&v4);
      }
    }
  }
  return (unsigned int)v1;
}
