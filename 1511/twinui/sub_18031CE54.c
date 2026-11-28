/*
 * XREFs of sub_18031CE54 @ 0x18031CE54
 * Callers:
 *     sub_180310420 @ 0x180310420 (sub_180310420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18031CE54(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdi
  int v6; // r8d
  char v7; // bp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = *(_QWORD *)(a1 + 288);
  if ( v3 )
  {
    v6 = *(unsigned __int16 *)(a2 + 32);
    result = (unsigned int)(v6 - 37);
    if ( (unsigned __int16)(v6 - 37) <= 3u )
    {
      v7 = 0;
      if ( (*(_BYTE *)(a2 + 24) & 3) != 0 )
      {
        v7 = 1;
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, 10LL);
      }
      if ( (*(_BYTE *)(a2 + 24) & 0x30) != 0 )
      {
        v7 = 1;
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 288) + 40LL))(
                   *(_QWORD *)(a1 + 288),
                   11LL);
      }
      if ( !v7 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 288) + 40LL))(
                 *(_QWORD *)(a1 + 288),
                 12LL);
    }
    else
    {
      result = (unsigned int)(v6 - 33);
      if ( (unsigned __int16)(v6 - 33) <= 1u )
      {
        return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, 8LL);
      }
      else if ( (unsigned __int16)(v6 - 35) <= 1u )
      {
        return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, 9LL);
      }
    }
  }
  return result;
}
