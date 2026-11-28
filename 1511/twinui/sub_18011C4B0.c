/*
 * XREFs of sub_18011C4B0 @ 0x18011C4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011C4B0(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  sub_1800CA7D0(a1 + 14);
  result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             &guidService,
             &stru_1805F6B00,
             a1 + 14);
  if ( (int)result >= 0 )
  {
    sub_1800CA7D0(a1 + 15);
    result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_1805F5350,
               &stru_18060F628,
               a1 + 15);
    if ( (int)result >= 0 )
    {
      sub_1800CE624(a1 + 12);
      result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &stru_18060F608,
                 &stru_18060F618,
                 a1 + 12);
      if ( (int)result >= 0 )
      {
        sub_1800CA7D0(a1 + 13);
        result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   &stru_1805EF3B8,
                   &stru_1805EED90,
                   a1 + 13);
        if ( (int)result >= 0 )
        {
          sub_1800CA7D0(a1 + 16);
          result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     &stru_18060F5E8,
                     &stru_18060F5F8,
                     a1 + 16);
          if ( (int)result >= 0 )
          {
            sub_1800CE624(a1 + 18);
            return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     &xmmword_18060F5D8,
                     &xmmword_18060F5D8,
                     a1 + 18);
          }
        }
      }
    }
  }
  return result;
}
