/*
 * XREFs of sub_1805D8010 @ 0x1805D8010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D8010(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  sub_180008184(&v4);
  v2 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &dword_18060B130, &v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
  sub_180008184(&v4);
  return (unsigned int)v2;
}
