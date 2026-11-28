/*
 * XREFs of sub_1805ACEF0 @ 0x1805ACEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B0138 @ 0x1805B0138 (sub_1805B0138.c)
 */

__int64 __fastcall sub_1805ACEF0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64) )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v8 = 0LL;
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, a2, &v8) >= 0
      && (int)sub_1805B0138(a1, v8, a3) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    }
    sub_180008184(&v8);
  }
  return 0LL;
}
