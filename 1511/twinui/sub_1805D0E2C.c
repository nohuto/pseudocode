/*
 * XREFs of sub_1805D0E2C @ 0x1805D0E2C
 * Callers:
 *     sub_1805CECF0 @ 0x1805CECF0 (sub_1805CECF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1805CFF74 @ 0x1805CFF74 (sub_1805CFF74.c)
 *     sub_1805D56D0 @ 0x1805D56D0 (sub_1805D56D0.c)
 */

__int64 __fastcall sub_1805D0E2C(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  const wchar_t *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+10h] BYREF

  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AFE0, a4 + a3);
  v12 = 0LL;
  sub_180008184(&v12);
  if ( (int)sub_1805CFF74(a1[86], &v12) >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = v12;
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v5 + 48LL))(v5, &v9);
    if ( v6 >= 0 )
      v6 = sub_1805D56D0(a1[55], v9);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_180229D34(*((_QWORD *)RequestContext + 12), 0xBu, &stru_1806DCAB0, v9, v6);
    }
    sub_1800C57DC((__int64)&v9);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, __int64))(*a1 + 152LL))(a1, a1, 3LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  return sub_180008184(&v12);
}
