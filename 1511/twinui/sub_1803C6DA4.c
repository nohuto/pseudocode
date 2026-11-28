/*
 * XREFs of sub_1803C6DA4 @ 0x1803C6DA4
 * Callers:
 *     fnEnum @ 0x1803C6D90 (fnEnum.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041574 @ 0x180041574 (sub_180041574.c)
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1803C6DA4(__int64 *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  unsigned int v5; // ebp
  __int64 v7; // rdi
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  IUnknown *v11; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, IUnknown *);
  v3 = *a1;
  v5 = 0;
  v11 = 0LL;
  v7 = *(_QWORD *)(v3 + 48);
  sub_180008184((__int64 *)va);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, IUnknown **))(*(_QWORD *)v7 + 72LL))(
         v7,
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         (IUnknown **)va);
  if ( v8 >= 0 )
  {
    if ( sub_180041574(*a1, (__int64)v11) )
    {
      sub_1800AA5F8(*a1, v11);
      goto LABEL_4;
    }
  }
  else
  {
    sub_180145174((int)retaddr, 189, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v8);
  }
  v5 = 1;
LABEL_4:
  sub_180008184((__int64 *)va);
  return v5;
}
