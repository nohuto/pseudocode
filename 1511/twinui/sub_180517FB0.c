/*
 * XREFs of sub_180517FB0 @ 0x180517FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180517FB0(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 result; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)a3 = -1;
  *(_OWORD *)(a3 + 4) = 0LL;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), v11);
  if ( *(_DWORD *)(a1 + 24) != *a2 || *(_DWORD *)(a1 + 28) != a2[1] )
  {
    v6 = *(_QWORD *)a2;
    *(_DWORD *)(a1 + 64) = -1;
    *(_QWORD *)(a1 + 24) = v6;
    *(_OWORD *)(a1 + 68) = 0LL;
    v7 = *(_QWORD *)(a1 + 32);
    v8 = v7 + 20LL * *(_QWORD *)(a1 + 40);
    while ( v7 != v8 )
    {
      if ( sub_1800DA6B4((_DWORD *)(v7 + 4), a2) )
      {
        *(_OWORD *)(a1 + 64) = *(_OWORD *)v9;
        *(_DWORD *)(a1 + 80) = *(_DWORD *)(v9 + 16);
        break;
      }
      v7 = v9 + 20;
    }
  }
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 64);
  result = *(unsigned int *)(a1 + 80);
  *(_DWORD *)(a3 + 16) = result;
  return result;
}
