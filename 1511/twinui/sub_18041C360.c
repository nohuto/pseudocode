/*
 * XREFs of sub_18041C360 @ 0x18041C360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180405F10 @ 0x180405F10 (sub_180405F10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041C360(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( (_DWORD)result == 1 )
  {
    v2 = 0LL;
    if ( (int)sub_180405F10((_QWORD *)(a1 + 264), &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL);
    return sub_180008184(&v2);
  }
  return result;
}
