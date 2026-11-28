/*
 * XREFs of sub_1800D65E0 @ 0x1800D65E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D65E0(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800FCF00(a1 + 12);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         a1 + 12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 111LL;
  }
  else
  {
    sub_1800CA7D0(a1 + 11);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &stru_1805F6B00,
           a1 + 11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 112LL;
    }
    else
    {
      sub_180008184(a1 + 17);
      v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             &stru_1805F34D8,
             &stru_1805F34E8,
             a1 + 17);
      v5 = v4;
      if ( v4 < 0 )
      {
        v7 = 113LL;
      }
      else
      {
        sub_1800CA7D0(a1 + 18);
        v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_1805F5278,
               &stru_1805F5278,
               a1 + 18);
        v5 = v4;
        if ( v4 < 0 )
        {
          v7 = 114LL;
        }
        else
        {
          sub_1800CA7D0(a1 + 16);
          v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &xmmword_180602B20,
                 &unk_1805F24C8,
                 a1 + 16);
          v5 = v4;
          if ( v4 < 0 )
          {
            v7 = 115LL;
          }
          else
          {
            sub_1800CE624(a1 + 20);
            v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   &stru_18060B358,
                   &stru_18060B358,
                   a1 + 20);
            v5 = v4;
            if ( v4 < 0 )
            {
              v7 = 116LL;
            }
            else
            {
              sub_1800CE624(a1 + 21);
              v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     &xmmword_1805F5268,
                     &xmmword_1805F5268,
                     a1 + 21);
              v5 = v4;
              if ( v4 >= 0 )
                return 0LL;
              v7 = 117LL;
            }
          }
        }
      }
    }
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v4);
  return v5;
}
