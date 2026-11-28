/*
 * XREFs of sub_180280E20 @ 0x180280E20
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280E20(__int64 a1, UINT32 a2)
{
  unsigned int v3; // esi
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  if ( GetPointerInfo(a2, &pointerInfo) )
  {
    v6 = 0LL;
    if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v6) >= 0 )
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v6 + 104LL))(
                     v6,
                     pointerInfo.sourceDevice) == 0;
    sub_180008184(&v6);
  }
  return v3;
}
