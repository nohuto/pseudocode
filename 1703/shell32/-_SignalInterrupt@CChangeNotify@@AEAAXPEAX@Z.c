/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18005BDE0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800580F0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?Reset@LegacyInterruptSource@@UEAAJH@Z @ 0x180059A50 (-Reset@LegacyInterruptSource@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2, unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v5; // r14
  char *v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r13
  __int64 v9; // r9
  volatile signed __int32 *v10; // rbx
  int v11; // ebp
  volatile signed __int32 **v12; // rax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbp
  char *v16; // r13
  unsigned __int64 v17; // r15
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(LegacyInterruptSource *, int, void **); // rax
  LegacyInterruptSource *v22; // rcx
  __int64 (__fastcall *v23)(LegacyInterruptSource *, int); // rax
  volatile signed __int32 *v24; // rcx
  HWND v25; // rcx
  FileSystemInterruptSource *(__fastcall *v26)(FileSystemInterruptSource *, char); // rax
  unsigned __int64 v27; // [rsp+20h] [rbp-78h]
  unsigned __int64 v28; // [rsp+30h] [rbp-68h]
  char *v29; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+48h] [rbp-50h] BYREF
  LPMALLOC ppMalloc[3]; // [rsp+50h] [rbp-48h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  v4 = 0LL;
  *(_QWORD *)&v3 = (char *)this + 64;
  v5 = 0LL;
  v27 = *((_QWORD *)&v3 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v29 = (char *)this + 64;
  v8 = 0LL;
  v28 = 0LL;
  while ( 1 )
  {
    v9 = 4294967294LL;
    if ( !v5 )
      break;
    v5 = (_QWORD *)*v5;
LABEL_4:
    if ( !v5 )
      goto LABEL_34;
    v10 = (volatile signed __int32 *)v5[1];
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 8LL))(
        v5[1],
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
        ppMalloc[1] = *((LPMALLOC *)&v3 + 1);
        v13 = 2 * v8;
        if ( !is_mul_ok(v8, 2uLL) )
        {
          v11 = -2147024362;
          goto LABEL_11;
        }
        if ( (unsigned __int64)v3 - v8 > 0x1000 )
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
        ppMalloc[2] = *((LPMALLOC *)&v3 + 1);
        v15 = 8 * v13;
        if ( is_mul_ok(v13, 8uLL) )
        {
          v16 = (char *)CoTaskMemRealloc(v6, v3);
          if ( !v16 )
          {
            v8 = v28;
            v11 = -2147024882;
            goto LABEL_11;
          }
          if ( CoGetMalloc(1u, ppMalloc) >= 0 )
          {
            v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v16);
            ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
            if ( v17 > v15 )
              memset_0(&v16[v15], 0, v17 - v15);
          }
          v6 = v16;
          v28 = v13;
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
      v12 = (volatile signed __int32 **)&v6[8 * v7++];
      if ( v12 )
      {
        *v12 = v10;
        if ( !v10 )
          goto LABEL_14;
        (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 8LL))(
          v10,
          *((_QWORD *)&v3 + 1),
          a3,
          v9);
      }
    }
LABEL_11:
    if ( v10 )
    {
      *(_QWORD *)&v3 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
      if ( (__int64 (__fastcall *)(LegacyInterruptSource *))v3 == LegacyInterruptSource::Release )
      {
        if ( _InterlockedExchangeAdd(v10 + 24, 0xFFFFFFFF) == 1 )
        {
          v26 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v10 + 96LL);
          if ( v26 == FileSystemInterruptSource::`scalar deleting destructor' )
            FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)v10, 1);
          else
            ((void (__fastcall *)(volatile signed __int32 *, __int64, unsigned __int64, __int64))v26)(v10, 1LL, a3, v9);
        }
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, unsigned __int64, __int64))v3)(
          v10,
          *((_QWORD *)&v3 + 1),
          a3,
          v9);
      }
    }
LABEL_14:
    if ( v11 < 0 )
      goto LABEL_51;
    *(_QWORD *)&v3 = v29;
  }
  if ( (_QWORD)v3 )
  {
    v5 = *(_QWORD **)v3;
    goto LABEL_4;
  }
LABEL_34:
  v18 = 0;
  if ( !v7 )
    goto LABEL_51;
  a3 = v27;
  v19 = 0LL;
  while ( 2 )
  {
    v20 = *(_QWORD *)&v6[8 * v19];
    v21 = *(__int64 (__fastcall **)(LegacyInterruptSource *, int, void **))(*(_QWORD *)v20 + 32LL);
    if ( v21 != LegacyInterruptSource::GetEvent )
    {
      LODWORD(v3) = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))v21)(v20, 1LL, &v31, v9);
      *((_QWORD *)&v3 + 1) = v31;
      v9 = (unsigned int)v3;
      goto LABEL_42;
    }
    *((_QWORD *)&v3 + 1) = 0LL;
    v9 = 2147500037LL;
    v31 = 0LL;
    if ( *(_DWORD *)(v20 + 68) && *(_QWORD *)(v20 + 72) )
    {
      *((_QWORD *)&v3 + 1) = *(_QWORD *)(v20 + 72);
      v31 = *((_QWORD *)&v3 + 1);
      v9 = 0LL;
      goto LABEL_43;
    }
    if ( !*(_DWORD *)(v20 + 64) && *(_DWORD *)(v20 + 40) )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v20 + 56) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        *((_QWORD *)&v3 + 1) = *(_QWORD *)(v20 + 56);
        v9 = 0LL;
        v31 = *((_QWORD *)&v3 + 1);
      }
LABEL_42:
      a3 = v27;
    }
LABEL_43:
    if ( (int)v9 < 0 || *((_QWORD *)&v3 + 1) != a3 )
    {
      v19 = ++v18;
      if ( v18 >= v7 )
        goto LABEL_51;
      continue;
    }
    break;
  }
  if ( !*((_DWORD *)this + 24) )
  {
    v25 = (HWND)*((_QWORD *)this + 3);
    *((_DWORD *)this + 24) = 1;
    SetTimer(v25, 1uLL, 0x3E8u, 0LL);
  }
  v22 = *(LegacyInterruptSource **)&v6[8 * v18];
  v23 = *(__int64 (__fastcall **)(LegacyInterruptSource *, int))(*(_QWORD *)v22 + 40LL);
  if ( v23 == LegacyInterruptSource::Reset )
    LegacyInterruptSource::Reset(v22, 1);
  else
    v23(v22, 1);
LABEL_51:
  if ( v6 )
  {
    if ( v7 )
    {
      do
      {
        v24 = *(volatile signed __int32 **)&v6[8 * v4];
        if ( v24 )
        {
          *(_QWORD *)&v3 = *(_QWORD *)(*(_QWORD *)v24 + 16LL);
          if ( (__int64 (__fastcall *)(LegacyInterruptSource *))v3 != LegacyInterruptSource::Release )
            goto LABEL_75;
          if ( _InterlockedExchangeAdd(v24 + 24, 0xFFFFFFFF) == 1 )
          {
            *((_QWORD *)&v3 + 1) = 1LL;
            *(_QWORD *)&v3 = *(_QWORD *)(*(_QWORD *)v24 + 96LL);
            if ( (FileSystemInterruptSource *(__fastcall *)(FileSystemInterruptSource *, char))v3 != FileSystemInterruptSource::`scalar deleting destructor' )
            {
LABEL_75:
              ((void (__fastcall *)(volatile signed __int32 *, _QWORD, unsigned __int64, __int64))v3)(
                v24,
                *((_QWORD *)&v3 + 1),
                a3,
                v9);
              goto LABEL_56;
            }
            FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)v24, 1);
          }
        }
LABEL_56:
        ++v4;
      }
      while ( v4 < v7 );
    }
    CoTaskMemFree(v6);
  }
}
