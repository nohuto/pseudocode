/*
 * XREFs of sub_18030D8F0 @ 0x18030D8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180308A98 @ 0x180308A98 (sub_180308A98.c)
 */

__int64 __fastcall sub_18030D8F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (_QWORD *)(a1 + 152);
  *a3 = 0;
  v8 = 0LL;
  if ( *v4 )
  {
    sub_180308A98(v4, &v8);
    if ( v8 )
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 184LL))(v8, a2, a3);
  }
  sub_180008184(&v8);
  return v3;
}
