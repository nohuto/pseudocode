/*
 * XREFs of sub_180574AE0 @ 0x180574AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180059CB0 @ 0x180059CB0 (sub_180059CB0.c)
 *     sub_180059E30 @ 0x180059E30 (sub_180059E30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180574AE0(__int64 a1)
{
  unsigned int v1; // r14d
  int v2; // ebx
  unsigned int v3; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 40);
  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= v1 )
      break;
    v6 = 0LL;
    sub_180008184(&v6);
    v2 = sub_180059E30(a1 + 16, v3, (__int64)&unk_1806D84E8, &v6);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    sub_180008184(&v6);
    ++v3;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    return (unsigned int)sub_180059CB0(a1);
  return (unsigned int)v2;
}
