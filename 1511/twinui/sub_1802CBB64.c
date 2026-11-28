/*
 * XREFs of sub_1802CBB64 @ 0x1802CBB64
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 *     sub_1802CBB64 @ 0x1802CBB64 (sub_1802CBB64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CBAEC @ 0x1802CBAEC (sub_1802CBAEC.c)
 *     sub_1802CBB64 @ 0x1802CBB64 (sub_1802CBB64.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CBB64(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64, void *, __int64 *),
        __int64 a3,
        __int64 *a4)
{
  __int64 (__fastcall ***v4)(__int64, void *, __int64 *); // rsi
  int v5; // edi
  __int64 (__fastcall **v6)(__int64, void *, __int64 *); // rax
  __int64 (__fastcall **v7)(__int64, void *, __int64 *); // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 *v17; // [rsp+80h] [rbp+27h]

  v4 = a2;
  v5 = sub_1805492D4(a1);
  if ( v5 >= 0 )
  {
    v6 = *v4;
    v16 = 0LL;
    v5 = (*v6)((__int64)v4, &unk_1806B59C8, &v16);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v5 = 0;
      do
      {
        if ( v5 == 265926 )
          break;
        v13 = 0LL;
        v17 = &v14;
        v7 = *v4;
        v14 = 0LL;
        v8 = v7[9]((__int64)v4, 0LL, a4);
        v5 = v8;
        if ( v8 >= 0 )
        {
          if ( v8 != 265926 && v13 )
          {
            v12 = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   0LL,
                   v14,
                   &unk_1806B59A8,
                   &v12);
            if ( v5 >= 0 )
            {
              if ( a3 )
                v9 = sub_1802CBB64(a1, a3, 0, v14);
              else
                v9 = sub_1802CBAEC(a1, v12);
              v5 = v9;
            }
            v10 = v12;
            if ( v12 )
            {
              v12 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            v4 = a2;
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 *), __int64, __int64 *, _QWORD, _QWORD, _QWORD))(*v4)[6])(
            v4,
            v13,
            v17,
            0LL,
            0LL,
            0LL);
        }
        v15 += v13;
      }
      while ( v5 >= 0 );
    }
    sub_180008184(&v16);
  }
  if ( v5 == 265926 )
    return 0;
  return (unsigned int)v5;
}
