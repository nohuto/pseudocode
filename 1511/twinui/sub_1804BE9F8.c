/*
 * XREFs of sub_1804BE9F8 @ 0x1804BE9F8
 * Callers:
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804BD798 @ 0x1804BD798 (sub_1804BD798.c)
 *     sub_1804BDD68 @ 0x1804BDD68 (sub_1804BDD68.c)
 *     sub_1804BDDE8 @ 0x1804BDDE8 (sub_1804BDDE8.c)
 *     sub_1804BE474 @ 0x1804BE474 (sub_1804BE474.c)
 *     sub_1804BE70C @ 0x1804BE70C (sub_1804BE70C.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_1805763C4 @ 0x1805763C4 (sub_1805763C4.c)
 */

__int64 __fastcall sub_1804BE9F8(void *a1, __int64 a2, int a3, int *a4)
{
  int v4; // r13d
  int *v5; // rbx
  __int64 v8; // rcx
  int v9; // r14d
  int v10; // eax
  HGLOBAL v11; // rsi
  LPVOID v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  HGLOBAL v15; // rdi
  unsigned int v16; // r13d
  int v17; // r14d
  int v18; // eax
  __int64 *v19; // rcx
  __int64 *v20; // rcx
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  HGLOBAL v24; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v25; // [rsp+50h] [rbp-B8h]
  HGLOBAL v26; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v29[26]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-30h] BYREF
  char v31[80]; // [rsp+E0h] [rbp-28h] BYREF
  int v32; // [rsp+130h] [rbp+28h]
  HGLOBAL hMem; // [rsp+188h] [rbp+80h] BYREF
  int *v34; // [rsp+1A0h] [rbp+98h]

  v34 = a4;
  hMem = a1;
  v4 = 0;
  v23 = 0LL;
  v5 = a4;
  sub_180008184(&v23);
  v9 = sub_1804BDDE8(v8, &v23);
  if ( v9 >= 0 )
  {
    LODWORD(v22) = 0;
    hMem = 0LL;
    v10 = sub_1804BE70C(a2, &hMem, (DWORD *)&v22);
    v11 = hMem;
    v9 = v10;
    if ( v10 < 0 )
    {
LABEL_36:
      GlobalFree(v11);
      goto LABEL_37;
    }
    v26 = hMem;
    v12 = GlobalLock(hMem);
    v13 = v23;
    v27 = v12;
    if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, HGLOBAL *))(*(_QWORD *)v23 + 48LL))(
           v23,
           v12,
           (unsigned int)v22,
           &hMem) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          v9 = -2147467259;
      }
      else
      {
        v9 = sub_1804BE474(a2);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                 v13,
                 v27,
                 0xFFFFFFFFLL,
                 (unsigned int)v22,
                 0LL);
          if ( v9 < 0 )
            sub_1804BDD68(a2);
        }
      }
      goto LABEL_35;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_35:
        sub_1804BD798((__int64)&v26);
        v5 = v34;
        goto LABEL_36;
      }
      sub_1804B98C4(&v28);
      v9 = sub_1805763C4(v13, (unsigned int)hMem, v29);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, (unsigned int)hMem);
        if ( v9 >= 0 )
          sub_1804BDD68((__int64)&v28);
      }
      v20 = &v28;
LABEL_28:
      sub_1804B9B28(v20);
      goto LABEL_35;
    }
    sub_1804B98C4(&v30);
    v9 = sub_1805763C4(v13, (unsigned int)hMem, v31);
    if ( v9 < 0 )
    {
LABEL_22:
      v20 = &v30;
      goto LABEL_28;
    }
    v4 = 1;
    v24 = 0LL;
    v22 = 1LL;
    *(_DWORD *)(a2 + 88) = v32 + 1;
    v14 = sub_1804BE70C(a2, &v24, (DWORD *)&v22 + 1);
    v15 = v24;
    v9 = v14;
    if ( v14 < 0 )
    {
LABEL_21:
      GlobalFree(v15);
      goto LABEL_22;
    }
    v25 = GlobalLock(v24);
    sub_1804B98C4(&v28);
    v16 = (unsigned int)hMem;
    if ( (int)hMem > 0 )
    {
      do
      {
        v17 = v16 - 1;
        if ( (int)sub_1805763C4(v13, v16 - 1, v29) < 0 )
          break;
        if ( v29[20] >= *(_DWORD *)(a2 + 88) )
          break;
        --v16;
      }
      while ( v17 > 0 );
      v18 = v22;
      if ( v16 != (_DWORD)hMem )
        v18 = 3;
      LODWORD(v22) = v18;
    }
    v9 = sub_1804BE474(a2);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
             v13,
             v25,
             v16,
             HIDWORD(v22),
             0LL);
      if ( v9 < 0 )
      {
        v19 = (__int64 *)a2;
        goto LABEL_19;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, (unsigned int)((_DWORD)hMem + 1));
      if ( v9 >= 0 )
      {
        v19 = &v30;
LABEL_19:
        sub_1804BDD68((__int64)v19);
      }
    }
    sub_1804B9B28(&v28);
    sub_1804BD798((__int64)&v24);
    v4 = v22;
    goto LABEL_21;
  }
LABEL_37:
  if ( v5 )
    *v5 = v4;
  if ( v9 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 2u )
  {
    sub_180541C50(*((_QWORD *)RequestContext + 12), 17LL, &unk_1806D1CB8, (unsigned int)v9, a3);
  }
  sub_180008184(&v23);
  return (unsigned int)v9;
}
