/*
 * XREFs of sub_1804939B0 @ 0x1804939B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804939B0(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  unsigned int v6; // ebp
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[24] || a1[25] || a1[26] )
  {
    v8 = 0LL;
    sub_1800CA7D0(&v8);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805EF420,
           &stru_1805EF430,
           &v8) >= 0 )
    {
      v4 = a1[24];
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 96LL))(v8, v4);
        a1[24] = 0;
      }
      v5 = a1[25];
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v5);
        a1[25] = 0;
      }
      v6 = a1[26];
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v6);
        a1[26] = 0;
      }
    }
    sub_1800CA7D0(&v8);
  }
  return 0LL;
}
