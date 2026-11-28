/*
 * XREFs of sub_18001C248 @ 0x18001C248
 * Callers:
 *     sub_18001C210 @ 0x18001C210 (sub_18001C210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001C248(unsigned int *a1, __int64 a2)
{
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  if ( (int)sub_1800B79AC(a1 + 8, &unk_1805F1440, &v6, 0LL) >= 0 )
  {
    v5 = 0LL;
    sub_1800CA7D0(&v5);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           4LL,
           *((_QWORD *)a1 + 3),
           &unk_1805F1430,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, v6);
      (*(void (__fastcall **)(__int64, unsigned int *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, a1 + 1, *a1);
    }
    sub_1800CA7D0(&v5);
  }
  return sub_180008184(&v6);
}
