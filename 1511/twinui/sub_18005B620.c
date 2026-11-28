/*
 * XREFs of sub_18005B620 @ 0x18005B620
 * Callers:
 *     sub_1800F7408 @ 0x1800F7408 (sub_1800F7408.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005B71C @ 0x18005B71C (sub_18005B71C.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005B620(__int64 a1, __int64 a2)
{
  unsigned int i; // esi
  __int64 v5; // rdi
  unsigned int v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  HWND hwnd; // [rsp+38h] [rbp-8h] BYREF
  int pvAttribute; // [rsp+68h] [rbp+28h] BYREF

  RtlRunOnceExecuteOnce(&RunOnce, (PRTL_RUN_ONCE_INIT_FN)InitFn, 0LL, 0LL);
  if ( (int)sub_18005B71C(&pvAttribute) >= 0 && pvAttribute <= 10 )
  {
    v7 = 0LL;
    sub_18012B434(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &stru_1805EEB80,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
    {
      for ( i = 0; i < v6; ++i )
      {
        v8 = 0LL;
        v5 = v7;
        sub_180008184(&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               i,
               &unk_1805F0D20,
               &v8) >= 0
          && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 32LL))(v8, &hwnd) >= 0 )
        {
          pvAttribute = 1;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
          pvAttribute = 0;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
        }
        sub_180008184(&v8);
      }
    }
    sub_18012B434(&v7);
  }
  return 0LL;
}
