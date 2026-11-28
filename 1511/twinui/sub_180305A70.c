/*
 * XREFs of sub_180305A70 @ 0x180305A70
 * Callers:
 *     sub_1803058D0 @ 0x1803058D0 (sub_1803058D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 */

__int64 __fastcall sub_180305A70(__int64 a1, _QWORD *a2, unsigned int a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v14 = 1;
  *a4 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v15 = -1;
  v16 = -1;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v17 = 0;
  v18 = 1;
  v19 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
             v4,
             a3,
             0LL,
             &v10,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    if ( *a4 )
      return 0LL;
    do
    {
      if ( v8 >= a2[1] )
        break;
      v9 = sub_180305668(*(_QWORD *)(*a2 + 8 * v8));
      if ( *(_DWORD *)(v9 + 368) == v16 )
        *a4 = *(_QWORD *)(*a2 + 8 * v8);
      ++v8;
    }
    while ( !*a4 );
    result = 2147500037LL;
    if ( *a4 )
      return 0LL;
  }
  return result;
}
