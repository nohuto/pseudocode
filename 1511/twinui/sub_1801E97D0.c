/*
 * XREFs of sub_1801E97D0 @ 0x1801E97D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 */

__int64 __fastcall sub_1801E97D0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  IUnknown **v7; // rax
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  v7 = (IUnknown **)sub_180112850(a1 - 32, &v9);
  LODWORD(a4) = IUnknown_QueryService(*v7, a2, a3, a4);
  sub_1800B27BC(&v9);
  return (unsigned int)a4;
}
