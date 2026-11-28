/*
 * XREFs of sub_1801033FC @ 0x1801033FC
 * Callers:
 *     sub_180102740 @ 0x180102740 (sub_180102740.c)
 *     sub_1803560D8 @ 0x1803560D8 (sub_1803560D8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801033FC(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // esi
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CoCreateInstance(&stru_18060A448, 0LL, 1u, &stru_18060A458, &ppv);
  if ( v5 >= 0 )
  {
    v6 = 0;
    v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v11);
    if ( v11 )
    {
      while ( 1 )
      {
        if ( v5 < 0 || *a3 )
          goto LABEL_15;
        v10 = 0LL;
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v6,
               v13,
               &v10);
        if ( v5 < 0 )
          goto LABEL_11;
        v7 = v13[0] - *a1;
        if ( v13[0] == *a1 )
          v7 = v13[1] - a1[1];
        if ( v7 )
          goto LABEL_11;
        v8 = v10;
        if ( v10 )
          break;
LABEL_12:
        v10 = 0LL;
        if ( v8 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v8)[2])(v8);
        if ( ++v6 >= v11 )
          goto LABEL_15;
      }
      v5 = (**v10)(v10, &unk_18060A438, a3);
LABEL_11:
      v8 = v10;
      goto LABEL_12;
    }
LABEL_15:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v5 >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
