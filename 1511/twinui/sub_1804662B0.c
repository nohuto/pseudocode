/*
 * XREFs of sub_1804662B0 @ 0x1804662B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046251C @ 0x18046251C (sub_18046251C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804662B0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( (_DWORD)result == 1 )
  {
    v2 = 0LL;
    if ( (int)sub_18046251C((_QWORD *)(a1 + 288), &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL);
    return sub_180008184(&v2);
  }
  return result;
}
