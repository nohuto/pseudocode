/*
 * XREFs of sub_180307DD8 @ 0x180307DD8
 * Callers:
 *     sub_180307BB0 @ 0x180307BB0 (sub_180307BB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 */

__int64 __fastcall sub_180307DD8(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v6)(_QWORD, const IID *, __int64 *); // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v13; // [rsp+50h] [rbp-29h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v16[24]; // [rsp+78h] [rbp-1h] BYREF

  *a4 = 0LL;
  v6 = *a2;
  v13 = 0LL;
  v8 = (*v6)(a2, &stru_180612478, &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v16);
    if ( v8 >= 0 )
    {
      pvar.vt = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v13 + 104LL))(v13, v16, &pvar);
      if ( v8 >= 0 )
      {
        v9 = 1LL;
        while ( 1 )
        {
          if ( v9 >= a3[1] || *a4 )
            goto LABEL_18;
          if ( !sub_180305668(*(_QWORD *)(*a3 + 8 * v9)) )
          {
            v8 = -2147467259;
            goto LABEL_17;
          }
          v8 = 0;
          if ( v9 == a3[1] - 1LL )
            break;
          if ( !(unsigned int)sub_1802CCBAC((__int64)v16, (__int64)&xmmword_18063D268) )
          {
            if ( CompareStringEx(0LL, 8u, *(LPCWCH *)(v11 + 384), -1, pvar.bstrVal, -1, 0LL, 0LL, 0LL) != 3 )
              goto LABEL_17;
LABEL_12:
            v10 = *(_QWORD *)(*a3 + 8 * v9 - 8);
LABEL_13:
            *a4 = v10;
            goto LABEL_17;
          }
          FileTime1 = *(FILETIME *)(v11 + 360);
          if ( CompareFileTime(&FileTime1, &pvar.filetime) < 0 )
            goto LABEL_12;
LABEL_17:
          ++v9;
          if ( v8 < 0 )
            goto LABEL_18;
        }
        v10 = *(_QWORD *)(*a3 + 8 * v9);
        goto LABEL_13;
      }
LABEL_18:
      PropVariantClear(&pvar);
      if ( v8 >= 0 && !*a4 )
        v8 = -2147467259;
    }
  }
  sub_180008184(&v13);
  return (unsigned int)v8;
}
