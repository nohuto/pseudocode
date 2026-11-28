/*
 * XREFs of sub_1800E39C0 @ 0x1800E39C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E39C0(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800CA7D0(a1 + 8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_1805F55D8,
         &dword_1805F5EC8,
         a1 + 8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 38LL;
  }
  else
  {
    sub_1800CA7D0(a1 + 9);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, _DWORD *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F4C58,
           &dword_1805F5EC8,
           a1 + 9);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 39LL;
    }
    else
    {
      sub_1800CA7D0(a1 + 10);
      v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, _DWORD *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             &stru_1805F6A48,
             &dword_1805F5EC8,
             a1 + 10);
      v5 = v4;
      if ( v4 >= 0 )
        return 0LL;
      v7 = 40LL;
    }
  }
  sub_1800E45D0(
    retaddr,
    v7,
    "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
    (unsigned int)v4);
  return v5;
}
