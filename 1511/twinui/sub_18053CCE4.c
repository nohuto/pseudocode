/*
 * XREFs of sub_18053CCE4 @ 0x18053CCE4
 * Callers:
 *     sub_18053BC30 @ 0x18053BC30 (sub_18053BC30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053D5B0 @ 0x18053D5B0 (sub_18053D5B0.c)
 */

_DWORD *__fastcall sub_18053CCE4(_QWORD *a1)
{
  _DWORD *result; // rax
  __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // r14
  __int64 v7; // rdi

  *a1 = off_18069F348;
  result = (_DWORD *)a1[3];
  if ( result )
  {
    v3 = 0LL;
    if ( (*result & 0xFFFFFFF) != 0 )
    {
      do
      {
        v4 = a1[3];
        if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
          v5 = *(_QWORD *)(v4 + 8);
        else
          v5 = v4 + 8;
        v6 = *(_QWORD *)(v5 + 8 * v3);
        if ( !*(_BYTE *)(v6 + 8) )
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 24) + 32LL))(*(_QWORD *)(v6 + 24), v6);
        sub_18053D5B0(v6);
        result = (_DWORD *)a1[3];
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < (*result & 0xFFFFFFFu) );
    }
  }
  v7 = a1[1];
  if ( v7 )
    return (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(a1[1]);
  return result;
}
