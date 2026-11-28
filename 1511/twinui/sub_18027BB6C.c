/*
 * XREFs of sub_18027BB6C @ 0x18027BB6C
 * Callers:
 *     sub_18027B5BC @ 0x18027B5BC (sub_18027B5BC.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027BB6C(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rcx

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18066A018;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180669FF0;
  v5 = *(volatile signed __int32 **)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  if ( v5 )
    _InterlockedIncrement(v5 + 11);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 8);
  v6 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)a2 = 0LL;
    sub_18012D090(v6);
  }
  return a1;
}
