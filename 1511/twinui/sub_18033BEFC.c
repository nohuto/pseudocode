/*
 * XREFs of sub_18033BEFC @ 0x18033BEFC
 * Callers:
 *     sub_18033AED4 @ 0x18033AED4 (sub_18033AED4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_18030A244 @ 0x18030A244 (sub_18030A244.c)
 *     sub_18033B914 @ 0x18033B914 (sub_18033B914.c)
 *     sub_18033BBF4 @ 0x18033BBF4 (sub_18033BBF4.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

char __fastcall sub_18033BEFC(_QWORD *a1, __int64 a2, unsigned int a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // r15d
  __int64 v9; // rax
  LPVOID v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int8 (__fastcall ***v14)(_QWORD, _QWORD); // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  char v17; // al
  char v18; // bl
  int v19; // ecx
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rdx
  unsigned int *v23; // rdx
  _BYTE v25[4]; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+34h] [rbp-Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v28; // [rsp+78h] [rbp+38h] BYREF

  v28 = a2;
  v8 = a2;
  if ( (unsigned int)sub_1802F45F4(a4, a2, &v28, &pv) == -2147319765 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    if ( (int)sub_1802EE768(v9 + 216, (__int64)&v28, &pv) >= 0 )
    {
      v10 = pv;
      if ( pv )
      {
        v11 = *a1;
        pv = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        CoTaskMemFree(pv);
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, v8, &pv) >= 0
          && (int)sub_18033B914(v13, (__int64)pv, &v26) >= 0 )
        {
          if ( v26 )
          {
            (*(void (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*a1 + 88LL))(*a1, pv);
          }
          else
          {
            v14 = (unsigned __int8 (__fastcall ***)(_QWORD, _QWORD))sub_18030A244((__int64)v10);
            v15 = (__int64)v14;
            if ( v14 )
            {
              if ( (**v14)(v14, a3) )
              {
                (*(void (__fastcall **)(_QWORD, LPVOID, _BYTE *))(*(_QWORD *)*a1 + 48LL))(*a1, pv, v25);
                LOBYTE(v16) = (v25[0] & 3) != 0;
                v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 8LL))(v15, v16);
                v18 = v17;
                if ( (v25[0] & 3) != 0 || v17 )
                {
                  if ( (v25[0] & 2) != 0 )
                    v19 = 0;
                  else
                    v19 = 2 - sub_18033BBF4((__int64)a1, v15, a3);
                  v20 = a5;
                  if ( v18 )
                    v20 = a6;
                  v21 = (_QWORD *)(v20 + 32LL * v19);
                  v22 = v21[1];
                  if ( v22 != v21[3] || (int)sub_1805C9B7C(v21, v22 + 1) >= 0 )
                  {
                    v23 = (unsigned int *)(*v21 + 4 * v21[1]++);
                    if ( v23 )
                      *v23 = v8;
                  }
                }
              }
            }
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 1;
}
