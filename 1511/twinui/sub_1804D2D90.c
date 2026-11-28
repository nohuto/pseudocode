/*
 * XREFs of sub_1804D2D90 @ 0x1804D2D90
 * Callers:
 *     sub_1804D2EC0 @ 0x1804D2EC0 (sub_1804D2EC0.c)
 *     sub_1804D2EE0 @ 0x1804D2EE0 (sub_1804D2EE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 */

__int64 __fastcall sub_1804D2D90(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  v9 = 0LL;
  sub_1800C6098(a1 + 40, (__int64)&v10);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v7 = a2;
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0x15u, &stru_1806D2758, *(const wchar_t **)(a1 + 80), v7);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    v8 = *(_QWORD *)(a1 + 104);
    v4 = v8;
    sub_180007414(&v8);
    v8 = 0LL;
    v9 = v4;
    sub_180008184(&v8);
    sub_180008184((__int64 *)(a1 + 104));
  }
  sub_18014542C(&v10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  if ( v4 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      LODWORD(v6) = a2;
      sub_180229D34(*((_QWORD *)RequestContext + 12), 0x16u, &stru_1806D2758, *(const wchar_t **)(a1 + 80), v6);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
  return sub_180008184(&v9);
}
