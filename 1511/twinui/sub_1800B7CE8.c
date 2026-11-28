/*
 * XREFs of sub_1800B7CE8 @ 0x1800B7CE8
 * Callers:
 *     sub_1800B7D80 @ 0x1800B7D80 (sub_1800B7D80.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180204EBC @ 0x180204EBC (sub_180204EBC.c)
 */

_UNKNOWN **__fastcall sub_1800B7CE8(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // r14
  __int64 v6; // rbx
  char v7; // bp
  _QWORD *v8; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v7 = 1;
    while ( 1 )
    {
      result = *(_UNKNOWN ***)(a1 + 152);
      v8 = result[v6];
      if ( v8 )
      {
        if ( a2 )
        {
          result = (_UNKNOWN **)sub_1800C113C(v8[3], a2);
          if ( (_DWORD)result )
            break;
        }
      }
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 160) )
        goto LABEL_4;
    }
    v5 = v6;
  }
  else
  {
LABEL_4:
    v7 = 0;
  }
  if ( a2 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v7 )
    return (_UNKNOWN **)sub_180204EBC(a1 + 152, v5);
  return result;
}
