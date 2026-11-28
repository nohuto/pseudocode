/*
 * XREFs of sub_180226924 @ 0x180226924
 * Callers:
 *     sub_180225E24 @ 0x180225E24 (sub_180225E24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_180229ECC @ 0x180229ECC (sub_180229ECC.c)
 */

__int64 __fastcall sub_180226924(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  __int64 v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+50h] [rbp+7h]
  int v11; // [rsp+58h] [rbp+Fh] BYREF
  char v12; // [rsp+5Ch] [rbp+13h]
  int v13; // [rsp+60h] [rbp+17h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v8) >= 0 )
  {
    if ( !**(_QWORD **)(a1 + 8) && (unsigned int)sub_180227284(*(_QWORD *)a1 + 128LL, &v8) == 2 )
    {
      **(_QWORD **)(a1 + 8) = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v7) >= 0 && v7 == 2 )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v6) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) < 0
        || (v11 & 3) != 3
        || v13 != 5 )
      {
        goto LABEL_21;
      }
      if ( (v12 & 2) != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 1LL);
        v4 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 188) & 1) == 0
          || *((_BYTE *)RequestContext + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v12 & 4) == 0 )
          goto LABEL_21;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 2LL);
        v4 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 188) & 1) == 0
          || *((_BYTE *)RequestContext + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      sub_180229ECC(v4[22], v8);
LABEL_21:
      sub_180008184(&v6);
    }
  }
  sub_1800C57DC((__int64)&v8);
  return 0LL;
}
