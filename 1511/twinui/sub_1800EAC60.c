/*
 * XREFs of sub_1800EAC60 @ 0x1800EAC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800EAC60(void *a1)
{
  unsigned __int32 v2; // ebx
  void **(__fastcall *v4)(void **, char); // rsi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 3);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)a1 + 88LL);
    if ( v4 == sub_1800EA6F0 )
    {
      *(_QWORD *)a1 = off_1805F6988;
      operator delete[](*((void **)a1 + 9));
      operator delete[](*((void **)a1 + 8));
      operator delete[](*((void **)a1 + 7));
      *((_DWORD *)a1 + 3) = -1073741823;
      operator delete(a1);
    }
    else
    {
      v4((void **)a1, 1);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
