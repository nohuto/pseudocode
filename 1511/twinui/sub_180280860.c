/*
 * XREFs of sub_180280860 @ 0x180280860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 */

__int64 __fastcall sub_180280860(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 129) )
  {
    v3 = a1 - 16;
    v1 = sub_180280D3C(a1 - 16);
    if ( v1 >= 0 )
    {
      v5 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 - 8), &v5) >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, a1 & -(__int64)(v3 != 0));
      sub_180008184(&v5);
    }
  }
  return (unsigned int)v1;
}
