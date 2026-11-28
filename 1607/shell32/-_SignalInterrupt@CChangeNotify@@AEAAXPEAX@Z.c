/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800E7270
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800E6CC0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2, unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdi
  char *v5; // r15
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r13
  __int64 v9; // r9
  __int64 v10; // rbx
  int v11; // ebp
  char *v12; // rax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbp
  char *v16; // r13
  unsigned __int64 v17; // r15
  unsigned int v18; // ebx
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // [rsp+20h] [rbp-58h]
  char *v23; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+38h] [rbp-40h] BYREF
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-38h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  v4 = 0LL;
  *(_QWORD *)&v3 = (char *)this + 64;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v25 = *((_QWORD *)&v3 + 1);
  v8 = 0LL;
  v23 = (char *)this + 64;
  v22 = 0LL;
  while ( 1 )
  {
    v9 = 4294967294LL;
    if ( !v6 )
      break;
    v6 = (_QWORD *)*v6;
LABEL_4:
    if ( !v6 )
      goto LABEL_33;
    v10 = v6[1];
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 8LL))(
        v6[1],
        *((_QWORD *)&v3 + 1),
        a3,
        4294967294LL);
      v9 = 4294967294LL;
    }
    v11 = 0;
    if ( v7 != v8 )
      goto LABEL_8;
    a3 = v7 + 1;
    v11 = -2147024774;
    if ( v7 + 1 <= 0xFFFFFFFE )
    {
      v11 = 0;
      if ( a3 > v8 )
      {
        v3 = v8 * (unsigned __int128)2uLL;
        v13 = 2 * v8;
        if ( !is_mul_ok(v8, 2uLL) )
        {
          v11 = -2147024362;
          goto LABEL_11;
        }
        if ( v8 > 0x1000 )
          v13 = v8 + 4096;
        v14 = v13;
        if ( a3 > v13 )
          v14 = v7 + 1;
        if ( v14 > 0xFFFFFFFE )
        {
          v13 = 4294967294LL;
        }
        else if ( a3 > v13 )
        {
          v13 = v7 + 1;
        }
        v3 = v13 * (unsigned __int128)8uLL;
        v15 = 8 * v13;
        if ( is_mul_ok(v13, 8uLL) )
        {
          v16 = (char *)CoTaskMemRealloc(v5, 8 * v13);
          if ( !v16 )
          {
            v8 = v22;
            v11 = -2147024882;
            goto LABEL_11;
          }
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            if ( v17 > v15 )
              memset_0(&v16[v15], 0, v17 - v15);
          }
          v5 = v16;
          v22 = v13;
          v8 = v13;
          v11 = 0;
        }
        else
        {
          v11 = -2147024362;
        }
      }
    }
    if ( v11 >= 0 )
    {
LABEL_8:
      v12 = &v5[8 * v7++];
      if ( v12 )
      {
        *(_QWORD *)v12 = v10;
        if ( !v10 )
          goto LABEL_13;
        (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 8LL))(
          v10,
          *((_QWORD *)&v3 + 1),
          a3,
          v9);
      }
    }
LABEL_11:
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 16LL))(
        v10,
        *((_QWORD *)&v3 + 1),
        a3,
        v9);
LABEL_13:
    if ( v11 < 0 )
      goto LABEL_42;
    *(_QWORD *)&v3 = v23;
  }
  if ( (_QWORD)v3 )
  {
    v6 = *(_QWORD **)v3;
    goto LABEL_4;
  }
LABEL_33:
  v18 = 0;
  if ( v7 )
  {
    v19 = v25;
    v20 = 0LL;
    while ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *, __int64))(**(_QWORD **)&v5[8 * v20] + 32LL))(
              *(_QWORD *)&v5[8 * v20],
              1LL,
              &v25,
              v9) < 0
         || v25 != v19 )
    {
      v20 = ++v18;
      if ( v18 >= v7 )
        goto LABEL_42;
    }
    if ( !*((_DWORD *)this + 24) )
    {
      *((_DWORD *)this + 24) = 1;
      SetTimer(*((HWND *)this + 3), 1uLL, 0x3E8u, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v5[8 * v18] + 40LL))(*(_QWORD *)&v5[8 * v18], 1LL);
  }
LABEL_42:
  if ( v5 )
  {
    if ( v7 )
    {
      do
      {
        v21 = *(_QWORD *)&v5[8 * v4];
        if ( v21 )
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v21 + 16LL))(
            v21,
            *((_QWORD *)&v3 + 1),
            a3,
            v9);
        ++v4;
      }
      while ( v4 < v7 );
    }
    CoTaskMemFree(v5);
  }
}
