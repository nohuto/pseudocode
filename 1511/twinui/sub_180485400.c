/*
 * XREFs of sub_180485400 @ 0x180485400
 * Callers:
 *     sub_18047D9F4 @ 0x18047D9F4 (sub_18047D9F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047B824 @ 0x18047B824 (sub_18047B824.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180485400(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // r13
  int v5; // ebx
  _QWORD *v6; // r15
  __int64 v7; // r14
  _QWORD *v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 *v11; // rcx
  __int64 v12; // rax
  PCWSTR StringRawBuffer; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rdi
  _QWORD *v20; // [rsp+28h] [rbp-89h] BYREF
  __int64 v21; // [rsp+30h] [rbp-81h] BYREF
  __int64 v22; // [rsp+38h] [rbp-79h] BYREF
  __int64 v23; // [rsp+40h] [rbp-71h] BYREF
  __int64 v24; // [rsp+48h] [rbp-69h]
  __int64 v25; // [rsp+50h] [rbp-61h]
  HSTRING string; // [rsp+58h] [rbp-59h] BYREF
  __int64 v27; // [rsp+60h] [rbp-51h] BYREF
  __int64 v28; // [rsp+68h] [rbp-49h]
  __int64 v29; // [rsp+70h] [rbp-41h]
  _QWORD *v30; // [rsp+78h] [rbp-39h] BYREF
  __int64 v31; // [rsp+80h] [rbp-31h]
  __int64 v32; // [rsp+88h] [rbp-29h]
  __int64 v33; // [rsp+90h] [rbp-21h]
  _QWORD *v34; // [rsp+98h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-11h]
  __int64 v36; // [rsp+A8h] [rbp-9h]
  __int64 v37; // [rsp+B0h] [rbp-1h]
  __int64 v38; // [rsp+B8h] [rbp+7h]
  unsigned int v42; // [rsp+130h] [rbp+7Fh]

  v38 = -2LL;
  v3 = 0;
  v4 = 0LL;
  v20 = 0LL;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v5 = sub_18004A584(a1, 1, 16LL * a3, (void **)&v20);
    if ( v5 < 0 )
    {
      v4 = v20;
    }
    else
    {
      v6 = 0LL;
      v30 = 0LL;
      v7 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v8 = 0LL;
      v34 = 0LL;
      v9 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v42 = 0;
      v4 = v20;
      do
      {
        if ( v3 >= a3 )
          break;
        v21 = 0LL;
        sub_180008184(&v21);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, v3, &v21);
        if ( v5 >= 0 )
        {
          v22 = 0LL;
          v10 = v21;
          sub_180008184(&v22);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v22);
          if ( v5 >= 0 )
          {
            v23 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            sub_1800C57DC((__int64)&v23);
            v24 = -1LL;
            v25 = -1LL;
            v5 = sub_18047B824(v22, &v23);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( v7 != v33 || (v5 = sub_18052A270(&v30, v7 + 1), v7 = v31, v6 = v30, v5 >= 0) )
              {
                v31 = ++v7;
                v11 = &v6[3 * v7 - 3];
                if ( v11 )
                {
                  v11[1] = v24;
                  v11[2] = v25;
                  v12 = v23;
                  v23 = 0LL;
                  v25 = 0LL;
                  v24 = 0LL;
                  *v11 = v12;
                }
              }
              if ( v5 >= 0 )
              {
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, &string);
                if ( v5 >= 0 )
                {
                  v27 = 0LL;
                  v28 = 0LL;
                  v29 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v5 = sub_1800C58B0((__int64)&v27, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != v37 || (v5 = sub_18052A270(&v34, v9 + 1), v9 = v35, v8 = v34, v5 >= 0) )
                    {
                      v35 = ++v9;
                      v14 = &v8[3 * v9 - 3];
                      if ( v14 )
                      {
                        v14[1] = v28;
                        v14[2] = v29;
                        v15 = v27;
                        v27 = 0LL;
                        v29 = 0LL;
                        v28 = 0LL;
                        *v14 = v15;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v16 = 2LL * v42;
                      v4[v16] = v8[3 * v42];
                      v4[v16 + 1] = v6[3 * v42];
                    }
                  }
                  sub_1800C57DC((__int64)&v27);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
            }
            sub_1800C57DC((__int64)&v23);
          }
          sub_180008184(&v22);
          v3 = v42;
        }
        sub_180008184(&v21);
        v42 = ++v3;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1432) + 32LL))(
               *(_QWORD *)(a1 + 1432),
               a3,
               v4);
      if ( v8 )
      {
        if ( v9 )
        {
          v17 = (__int64)v8;
          do
          {
            sub_1800C57DC(v17);
            v17 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
        v34 = 0LL;
      }
      v35 = 0LL;
      v37 = 0LL;
      if ( v6 )
      {
        if ( v7 )
        {
          v18 = (__int64)v6;
          do
          {
            sub_1800C57DC(v18);
            v18 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        CoTaskMemFree(v6);
        v30 = 0LL;
      }
      v31 = 0LL;
      v33 = 0LL;
    }
  }
  else
  {
    v5 = -2147024362;
  }
  v20 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
