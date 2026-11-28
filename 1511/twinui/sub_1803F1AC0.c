/*
 * XREFs of sub_1803F1AC0 @ 0x1803F1AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F19D4 @ 0x1803F19D4 (sub_1803F19D4.c)
 */

__int64 __fastcall sub_1803F1AC0(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  sub_1803F19D4(a1, a2);
  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v3 + 256) + 48LL))(*(_QWORD *)(v3 + 256), &v6);
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, v4, 0LL, 0LL);
  sub_180008184(&v6);
  return (unsigned int)-((v2 & 1) != 0);
}
