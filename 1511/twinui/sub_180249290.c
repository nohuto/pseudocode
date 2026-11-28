/*
 * XREFs of sub_180249290 @ 0x180249290
 * Callers:
 *     sub_180249B0C @ 0x180249B0C (sub_180249B0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180249290(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v6 = 0;
  if ( v1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 48LL))(v1, &v6);
    v2 = v6;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
        *(_DWORD *)(a1 + 60) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 60) = 0;
    }
  }
  return (unsigned int)v4;
}
