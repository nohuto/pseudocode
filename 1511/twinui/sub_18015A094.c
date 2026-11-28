/*
 * XREFs of sub_18015A094 @ 0x18015A094
 * Callers:
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18015A094(__int64 a1)
{
  IUnknown **v2; // rax
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v5; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = (IUnknown **)sub_180112850(a1, &v5);
  LOBYTE(a1) = IUnknown_QueryService(*v2, &stru_1805F4C58, &stru_1805FE4C8, &ppvOut) >= 0;
  sub_1800B27BC(&v5);
  if ( (_BYTE)a1 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
  return sub_180008184((__int64 *)&ppvOut);
}
