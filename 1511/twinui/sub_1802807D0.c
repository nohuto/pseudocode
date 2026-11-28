/*
 * XREFs of sub_1802807D0 @ 0x1802807D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280CBC @ 0x180280CBC (sub_180280CBC.c)
 */

__int64 __fastcall sub_1802807D0(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 128) )
  {
    v3 = a1 - 16;
    v1 = sub_180280CBC(a1 - 16);
    if ( v1 >= 0 )
    {
      v5 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 - 8), &v5) >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 96LL))(v5, a1 & -(__int64)(v3 != 0));
      sub_180008184(&v5);
    }
  }
  return (unsigned int)v1;
}
