/*
 * XREFs of sub_180158F50 @ 0x180158F50
 * Callers:
 *     sub_18030A7D8 @ 0x18030A7D8 (sub_18030A7D8.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180308A44 @ 0x180308A44 (sub_180308A44.c)
 *     sub_18032DC38 @ 0x18032DC38 (sub_18032DC38.c)
 */

__int64 __fastcall sub_180158F50(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  bool v5; // zf
  __int64 result; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = a1 + 128;
  sub_1800CE5C0((__int64 *)(a1 + 128), a2);
  sub_180308A44(v2, a1 + 136);
  v4 = *(_QWORD *)(a1 + 368);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 192) + 24LL))(v4 + 192, v10);
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  v9 = &v10;
  result = 1LL;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 20) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v7);
      if ( *v8 == 1 )
        result = sub_18032DC38(&v9, v8 + 1, v8 + 2);
      ++v7;
    }
    while ( (_DWORD)result );
  }
  return result;
}
