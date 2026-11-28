/*
 * XREFs of sub_1805B62E0 @ 0x1805B62E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180342B94 @ 0x180342B94 (sub_180342B94.c)
 *     sub_1805B67E0 @ 0x1805B67E0 (sub_1805B67E0.c)
 */

__int64 __fastcall sub_1805B62E0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r15
  _QWORD *v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  void *v11; // rcx
  int v12; // eax
  _DWORD v14[16]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( a2 )
  {
    v7 = (_QWORD *)(a3 + 8);
    do
    {
      if ( v3 < 0 )
        break;
      v14[0] = 0;
      if ( *(_DWORD *)(a1 + 256) == -1 || (int)sub_180342B94(a1 + 264, (__int64)v7, (__int64)v14) < 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 128) + 56LL))(
               *(_QWORD *)(a1 + 128),
               *v7,
               0LL,
               &v15);
        v8 = v15;
      }
      else
      {
        v8 = v14[0];
        v15 = v14[0];
      }
      if ( v3 >= 0 && *((_DWORD *)v7 - 2) == v8 )
      {
        pv = 0LL;
        v9 = *(_QWORD *)(a1 + 48);
        CoTaskMemFree(0LL);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v9 + 144LL))(v9, *v7, v15, &pv);
        v11 = pv;
        v3 = v10;
        if ( v10 == -2147023728 )
        {
          CoTaskMemFree(pv);
          v11 = 0LL;
          pv = 0LL;
          v3 = 0;
        }
        if ( v3 >= 0 )
        {
          v12 = sub_1805B67E0(a1, *v7, v11);
          v11 = pv;
          v3 = v12;
        }
        CoTaskMemFree(v11);
      }
      ++v4;
      v7 += 7;
    }
    while ( v4 < a2 );
  }
  return (unsigned int)v3;
}
