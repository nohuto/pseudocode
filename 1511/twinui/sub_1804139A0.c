/*
 * XREFs of sub_1804139A0 @ 0x1804139A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 */

__int64 __fastcall sub_1804139A0(_DWORD *a1)
{
  unsigned int v1; // edi
  int v3; // edx
  signed __int32 v4; // ecx
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( sub_1803CE3A8((__int64)a1, 4) )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 144LL))(a1);
  }
  else
  {
    v4 = a1[10];
    v6 = -2;
    _InterlockedCompareExchange(&v6, v4, -2);
    if ( v6 != v3 )
    {
      v1 = -2147483635;
      RoOriginateError(2147483661LL, 0LL);
    }
  }
  return v1;
}
