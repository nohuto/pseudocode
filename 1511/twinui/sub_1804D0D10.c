/*
 * XREFs of sub_1804D0D10 @ 0x1804D0D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D1410 @ 0x1804D1410 (sub_1804D1410.c)
 */

unsigned __int8 __fastcall sub_1804D0D10(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 v3; // si
  int v4; // eax
  unsigned __int8 v6; // [rsp+70h] [rbp+8h] BYREF
  char v7; // [rsp+78h] [rbp+10h] BYREF
  char v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 112);
  v3 = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, char *, unsigned __int8 *, char *, __int64 *))(*(_QWORD *)v1 + 88LL))(
         v1,
         &v7,
         &v6,
         &v8,
         &v9);
  if ( v4 < 0 || *(_BYTE *)(a1 + 104) && v7 || v6 )
    v3 = 1;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804D1410(
      *((_QWORD *)RequestContext + 12),
      v6,
      *(unsigned __int8 *)(a1 + 104),
      v3,
      v4,
      *(unsigned __int8 *)(a1 + 104),
      v6,
      v6);
  }
  sub_180008184(&v9);
  return v3;
}
