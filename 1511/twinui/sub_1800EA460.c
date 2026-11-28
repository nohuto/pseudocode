/*
 * XREFs of sub_1800EA460 @ 0x1800EA460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800EA460(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  __int64 v5; // r14

  v2 = _InterlockedDecrement(a1 + 3);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 72LL);
    if ( v4 == sub_18011ECA0 )
    {
      v5 = *((_QWORD *)a1 + 3);
      if ( v5 )
      {
        *((_QWORD *)a1 + 3) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      *((_DWORD *)a1 + 3) = -1073741823;
      operator delete((void *)a1);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v4)(a1, 1LL);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
