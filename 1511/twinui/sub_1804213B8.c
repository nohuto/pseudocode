/*
 * XREFs of sub_1804213B8 @ 0x1804213B8
 * Callers:
 *     sub_1804197A0 @ 0x1804197A0 (sub_1804197A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180409F1C @ 0x180409F1C (sub_180409F1C.c)
 *     sub_180412904 @ 0x180412904 (sub_180412904.c)
 *     sub_180421648 @ 0x180421648 (sub_180421648.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804213B8(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rbp
  int v5; // esi
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_8;
  v10 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    v5 = sub_180409F1C((__int64 *)(a1 + 16), &v10);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    v5 = sub_180421648(a1, v10);
    sub_1800D9E60(v4);
  }
  sub_180008184(&v10);
  if ( v5 >= 0 )
  {
LABEL_8:
    v6 = *(_QWORD *)(a1 + 24) + 16LL;
    *a2 = 0LL;
    if ( sub_180095C50(&xmmword_1806230B8, &iid) || sub_180095C50(v7, &stru_1805EED80) )
    {
      *a2 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return 0;
    }
    else
    {
      v5 = sub_180412904(v6, v8);
      if ( v5 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
  }
  return (unsigned int)v5;
}
