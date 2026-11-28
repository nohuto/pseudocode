/*
 * XREFs of sub_1803A1FB4 @ 0x1803A1FB4
 * Callers:
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 */

char __fastcall sub_1803A1FB4(_BYTE *a1, __int64 a2, char a3, int a4, __int128 *a5)
{
  char v5; // di
  __int128 *v10; // rsi
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+38h] [rbp-18h]
  int v15; // [rsp+3Ch] [rbp-14h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  unsigned int v18; // [rsp+80h] [rbp+30h] BYREF

  v5 = 0;
  if ( a1[493] )
  {
    v10 = a5;
    v13 = 0;
    v14 = 100;
    v15 = 0xFFFFFF;
    v16 = 0xFFFFFFLL;
    v17 = 0LL;
    v12 = 0LL;
    if ( a5 || (v10 = &v12, (int)sub_1803AAE18(a2, &v12) >= 0) )
    {
      if ( (a3 & 0x68) != 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 176LL))(a2, &v18) >= 0
        && *((_DWORD *)v10 + 4) == 2
        && a4 != v18
        && !(*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, v18) )
      {
        v5 = 1;
      }
    }
    sub_18039A90C((LPVOID *)&v12);
  }
  return v5;
}
