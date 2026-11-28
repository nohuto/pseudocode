/*
 * XREFs of sub_18052BAD0 @ 0x18052BAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18052BAD0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 104), &v5);
    for ( i = 0; i < v5; ++i )
    {
      v6 = 0LL;
      v4 = *(_QWORD *)(a1 + 104);
      sub_180008184(&v6);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &unk_180626068,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 176LL))(v6);
      sub_180008184(&v6);
    }
  }
}
