/*
 * XREFs of sub_180025A10 @ 0x180025A10
 * Callers:
 *     sub_180024180 @ 0x180024180 (sub_180024180.c)
 * Callees:
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180025A10(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v4; // r8
  _DWORD *v5; // r9
  unsigned int v6; // edx
  int v7; // edi
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1 - 16;
  v4 = *(int *)(a1 - 16 + 128);
  v5 = dword_18063A880;
  v6 = -2147467259;
  v7 = dword_18063A880[v4];
  if ( (_DWORD)v4 == 3 )
  {
    v7 = 4;
  }
  else if ( (_DWORD)v4 == 2 )
  {
    v7 = 5;
  }
  if ( v7 != -1 && !*(_QWORD *)(a1 + 152) )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v11);
      v10 = v11;
      LODWORD(v8) = v11;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 176);
    }
    LOBYTE(v5) = 1;
    return (unsigned int)sub_180025ABC(v2, v7, v8, (_DWORD)v5, 1, 1, v10);
  }
  return v6;
}
