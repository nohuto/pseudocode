/*
 * XREFs of sub_180500A70 @ 0x180500A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180410ACC @ 0x180410ACC (sub_180410ACC.c)
 */

__int64 __fastcall sub_180500A70(__int64 a1, unsigned int a2, unsigned int a3, void *a4, _DWORD *a5)
{
  int v8; // ebx
  _DWORD *v9; // r14
  int v10; // eax
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
    memset(a4, 0, 8LL * a3);
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 72);
  v9 = *(_DWORD **)(a1 + 64);
  v12[0] = &a5;
  v12[1] = &v13;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, void *, _DWORD *))(*(_QWORD *)v9 + 128LL))(
            v9,
            a2,
            a3,
            v13,
            a5);
    v8 = v10;
    if ( *(_DWORD *)(a1 + 76) != v9[28] )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v10 < 0 )
      {
        RoTransformError((unsigned int)v10, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_180410ACC((__int64)v12);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  return (unsigned int)v8;
}
