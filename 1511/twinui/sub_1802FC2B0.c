/*
 * XREFs of sub_1802FC2B0 @ 0x1802FC2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC2B0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  (**a2)(a2, &unk_1806B7A40, &v8);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == 4 )
  {
    sub_180007414((_QWORD *)(a1 + 24));
    v6 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    sub_180007414((_QWORD *)(a1 + 40));
    v6 = *(_QWORD *)(a1 + 40);
  }
  *a3 = v6;
  sub_180008184(&v8);
  return 0LL;
}
