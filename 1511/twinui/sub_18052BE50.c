/*
 * XREFs of sub_18052BE50 @ 0x18052BE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052BE50(__int64 a1, __int64 *a2)
{
  unsigned int v2; // esi
  __int64 *v3; // r14
  __int64 v5; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = (__int64 *)(a1 + 104);
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a1 + 104), &v11);
    v7 = v11;
    while ( (--v7 & 0x80000000) == 0 )
    {
      v8 = *v3;
      v12 = 0LL;
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &unk_180626068,
             &v12) >= 0
        && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12) == 1
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12) == 2
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12) == 3
         || ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 104LL))(v12) & 0x80000) != 0) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(*v3, v7);
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 40LL))(*(_QWORD *)(a1 + 112), v12);
      }
      sub_180008184(&v12);
    }
    v9 = *v3;
    *v3 = 0LL;
    *a2 = v9;
    sub_180008184(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
