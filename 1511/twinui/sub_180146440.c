/*
 * XREFs of sub_180146440 @ 0x180146440
 * Callers:
 *     sub_1803F32D0 @ 0x1803F32D0 (sub_1803F32D0.c)
 * Callees:
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_180146580 @ 0x180146580 (sub_180146580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_180146440(
        __int64 a1,
        volatile signed __int32 **a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  volatile signed __int32 *v5; // rbx
  unsigned __int64 v6; // rbp
  volatile signed __int32 *v10; // rsi
  volatile signed __int32 *v11; // rdi
  unsigned __int8 (__fastcall *v12)(volatile signed __int32 *, _QWORD); // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = a3;
  v18[0] = 0LL;
  if ( (_DWORD)a4 == 5 )
  {
    if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
    {
LABEL_3:
      *a2 = 0LL;
      if ( !v5 )
        return a2;
      v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v17 == sub_180126F50 )
      {
        sub_180126F50(v5);
        return a2;
      }
LABEL_30:
      v17(v5);
      return a2;
    }
    while ( 1 )
    {
      ++v6;
      sub_180090544((__int64 *)v18, (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v6));
      v5 = v18[0];
      if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v18[0] + 160LL))(
             v18[0],
             a5) )
      {
        break;
      }
      if ( v6 >= *(_QWORD *)(a1 + 16) - 1LL )
        goto LABEL_3;
    }
    *a2 = 0LL;
    if ( a2 != v18 )
    {
      v18[0] = 0LL;
      *a2 = v5;
    }
    sub_1800905C0(v18, v14, v15, v16);
  }
  else
  {
    if ( (_DWORD)a4 != 6 || !a3 )
      goto LABEL_3;
    while ( 1 )
    {
      --v6;
      v10 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 8) + 8 * v6);
      if ( v5 != v10 )
      {
        if ( v10 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        v11 = v5;
        v5 = v10;
        if ( v11 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = *(unsigned __int8 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v5 + 160LL);
      if ( (char *)v12 == (char *)sub_180146580 ? sub_180146580(v5, a5, a3, a4) : v12(v5, a5) )
        break;
      if ( !v6 )
        goto LABEL_3;
    }
    *a2 = 0LL;
    if ( a2 != v18 )
    {
      *a2 = v5;
      v5 = 0LL;
    }
    if ( v5 )
    {
      v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      goto LABEL_30;
    }
  }
  return a2;
}
