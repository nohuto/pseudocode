/*
 * XREFs of sub_180004F1C @ 0x180004F1C
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180004F1C(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax

  v4 = (_QWORD *)(*a1 + 32 * a2);
  if ( v4 )
  {
    v5 = *a1 + 32 * a2;
    *v4 = *a3;
    sub_180007414(v5);
    v4[1] = a3[1];
    sub_180007414(v4 + 1);
    v6 = a3[2];
    v4[2] = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4[3] = a3[3];
    return sub_180006B9C();
  }
  return result;
}
