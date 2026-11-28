/*
 * XREFs of sub_18008E7A0 @ 0x18008E7A0
 * Callers:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180159630 @ 0x180159630 (sub_180159630.c)
 */

_QWORD *__fastcall sub_18008E7A0(__int64 a1, _QWORD *a2, unsigned __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v12; // rbx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    sub_180041F1C(a1, (__int64)a2, a3, a4);
    return a2;
  }
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    sub_180159630(a1, a2, a3, a4);
    return a2;
  }
  v8 = 0LL;
  v13[0] = 0LL;
  if ( (_DWORD)a4 != 5 )
  {
    if ( (_DWORD)a4 == 6 && a3 )
    {
      while ( 1 )
      {
        --v5;
        sub_180090544(v13, *(_QWORD *)(a1 + 8) + 8 * v5);
        v12 = v13[0];
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13[0] + 160LL))(v13[0], a5) )
          break;
        if ( !v5 )
          goto LABEL_16;
      }
      *a2 = 0LL;
      if ( a2 != v13 )
      {
        v13[0] = 0LL;
        *a2 = v12;
      }
      goto LABEL_17;
    }
LABEL_16:
    *a2 = 0LL;
LABEL_17:
    sub_1800905C0(v13);
    return a2;
  }
  if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
    goto LABEL_16;
  while ( 1 )
  {
    ++v5;
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v5);
    if ( v8 != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = v8;
      v8 = v9;
      v13[0] = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 160LL))(v8, a5) )
      break;
    if ( v5 >= *(_QWORD *)(a1 + 16) - 1LL )
      goto LABEL_16;
  }
  *a2 = 0LL;
  if ( a2 != v13 )
  {
    *a2 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return a2;
}
