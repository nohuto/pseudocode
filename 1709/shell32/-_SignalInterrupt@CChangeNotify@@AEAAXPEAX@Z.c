/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800392E0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036990 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x180036F40 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040430 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2)
{
  unsigned __int128 v2; // rax
  _QWORD *v3; // rdi
  char *v4; // r12
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r13
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // ebp
  char *v11; // rax
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbp
  char *v15; // r13
  unsigned __int64 v16; // r12
  unsigned int v17; // ebx
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(FileSystemInterruptSource *, int, void **); // rax
  FileSystemInterruptSource *v22; // rcx
  __int64 (__fastcall *v23)(FileSystemInterruptSource *, int); // rax
  unsigned __int64 i; // rbx
  FileSystemInterruptSource *v25; // rcx
  HWND v26; // rcx
  FileSystemInterruptSource *(__fastcall *v27)(FileSystemInterruptSource *, char); // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  __int64 v29; // [rsp+28h] [rbp-70h] BYREF
  char *v30; // [rsp+30h] [rbp-68h]
  CChangeNotify *v31; // [rsp+38h] [rbp-60h]
  unsigned __int64 v32; // [rsp+40h] [rbp-58h] BYREF
  LPMALLOC ppMalloc[3]; // [rsp+48h] [rbp-50h] BYREF

  *((_QWORD *)&v2 + 1) = a2;
  *(_QWORD *)&v2 = (char *)this + 64;
  v28 = *((_QWORD *)&v2 + 1);
  v31 = this;
  v3 = 0LL;
  v30 = (char *)this + 64;
  v4 = 0LL;
  v5 = 1LL;
  v32 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 4294967294LL;
  while ( v3 )
  {
    v3 = (_QWORD *)*v3;
LABEL_4:
    if ( !v3 )
      goto LABEL_33;
    v9 = v3[1];
    v29 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(v9, *((_QWORD *)&v2 + 1), 4294967294LL);
      v8 = 4294967294LL;
    }
    v10 = 0;
    if ( v6 != v7 )
      goto LABEL_8;
    v10 = -2147024774;
    if ( v5 <= 0xFFFFFFFE )
    {
      v10 = 0;
      if ( v5 > v7 )
      {
        v2 = v7 * (unsigned __int128)2uLL;
        ppMalloc[1] = *((LPMALLOC *)&v2 + 1);
        v12 = 2 * v7;
        if ( !is_mul_ok(v7, 2uLL) )
        {
          v10 = -2147024362;
          goto LABEL_11;
        }
        if ( (unsigned __int64)v2 - v7 > 0x1000 )
          v12 = v7 + 4096;
        v13 = v12;
        if ( v5 > v12 )
          v13 = v5;
        if ( v13 > 0xFFFFFFFE )
        {
          v12 = 4294967294LL;
        }
        else if ( v5 > v12 )
        {
          v12 = v5;
        }
        v2 = v12 * (unsigned __int128)8uLL;
        ppMalloc[2] = *((LPMALLOC *)&v2 + 1);
        v14 = 8 * v12;
        if ( is_mul_ok(v12, 8uLL) )
        {
          v15 = (char *)CoTaskMemRealloc(v4, v2);
          if ( !v15 )
          {
            v7 = v32;
            v10 = -2147024882;
            v8 = 4294967294LL;
            goto LABEL_11;
          }
          if ( CoGetMalloc(1u, ppMalloc) >= 0 )
          {
            v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v15);
            ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
            if ( v16 > v14 )
              memset_0(&v15[v14], 0, v16 - v14);
          }
          v10 = 0;
          v32 = v12;
          v4 = v15;
          v8 = 4294967294LL;
          v7 = v12;
        }
        else
        {
          v10 = -2147024362;
        }
      }
    }
    if ( v10 >= 0 )
    {
LABEL_8:
      ++v6;
      ++v5;
      v11 = &v4[8 * v6 - 8];
      if ( v11 )
      {
        *(_QWORD *)v11 = 0LL;
        if ( v11 != (char *)&v29 )
        {
          *(_QWORD *)v11 = v9;
          v9 = 0LL;
          v29 = 0LL;
        }
      }
    }
LABEL_11:
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 16LL))(v9, *((_QWORD *)&v2 + 1), 4294967294LL);
      v8 = 4294967294LL;
    }
    if ( v10 < 0 )
      goto LABEL_50;
    *(_QWORD *)&v2 = v30;
  }
  if ( (_QWORD)v2 )
  {
    v3 = *(_QWORD **)v2;
    goto LABEL_4;
  }
LABEL_33:
  v17 = 0;
  if ( !v6 )
    goto LABEL_50;
  v18 = v28;
  v19 = 0LL;
  while ( 2 )
  {
    v20 = *(_QWORD *)&v4[8 * v19];
    v21 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v20 + 32LL);
    if ( v21 != FileSystemInterruptSource::GetEvent )
    {
      LODWORD(v2) = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, __int64))v21)(v20, 1LL, &v32, v18);
      *((_QWORD *)&v2 + 1) = v32;
      v8 = (unsigned int)v2;
      goto LABEL_41;
    }
    *((_QWORD *)&v2 + 1) = 0LL;
    v8 = 2147500037LL;
    v32 = 0LL;
    if ( *(_BYTE *)(v20 + 84) && *(_QWORD *)(v20 + 88) )
    {
      *((_QWORD *)&v2 + 1) = *(_QWORD *)(v20 + 88);
      v32 = *((_QWORD *)&v2 + 1);
      v8 = 0LL;
      goto LABEL_42;
    }
    if ( !*(_DWORD *)(v20 + 80) && *(_DWORD *)(v20 + 56) )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v20 + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        *((_QWORD *)&v2 + 1) = *(_QWORD *)(v20 + 72);
        v8 = 0LL;
        v32 = *((_QWORD *)&v2 + 1);
      }
LABEL_41:
      v18 = v28;
    }
LABEL_42:
    if ( (int)v8 < 0 || *((_QWORD *)&v2 + 1) != v18 )
    {
      v19 = ++v17;
      if ( v17 >= v6 )
        goto LABEL_50;
      continue;
    }
    break;
  }
  if ( !*((_DWORD *)v31 + 24) )
  {
    v26 = (HWND)*((_QWORD *)v31 + 3);
    *((_DWORD *)v31 + 24) = 1;
    SetTimer(v26, 1uLL, 0x3E8u, 0LL);
  }
  v22 = *(FileSystemInterruptSource **)&v4[8 * v17];
  v23 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int))(*(_QWORD *)v22 + 40LL);
  if ( v23 == FileSystemInterruptSource::Reset )
    FileSystemInterruptSource::Reset(v22, 1);
  else
    v23(v22, 1);
LABEL_50:
  if ( v4 )
  {
    for ( i = 0LL; i < v6; ++i )
    {
      v25 = *(FileSystemInterruptSource **)&v4[8 * i];
      if ( v25 )
      {
        *(_QWORD *)&v4[8 * i] = 0LL;
        *(_QWORD *)&v2 = *(_QWORD *)(*(_QWORD *)v25 + 16LL);
        if ( (__int64 (__fastcall *)(volatile signed __int32 *))v2 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
          goto LABEL_60;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 7, 0xFFFFFFFF) != 1 )
          continue;
        v27 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v25 + 88LL);
        if ( v27 == FileSystemInterruptSource::`scalar deleting destructor' )
          FileSystemInterruptSource::`scalar deleting destructor'(v25, 1);
        else
          ((void (__fastcall *)(FileSystemInterruptSource *, __int64, __int64))v27)(v25, 1LL, v8);
        v25 = Microsoft::WRL::Details::ModuleBase::module_;
        if ( !Microsoft::WRL::Details::ModuleBase::module_ )
          continue;
        *(_QWORD *)&v2 = *(_QWORD *)(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (__int64 (*)(void))v2 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
        else
LABEL_60:
          ((void (__fastcall *)(FileSystemInterruptSource *, _QWORD, __int64))v2)(v25, *((_QWORD *)&v2 + 1), v8);
      }
    }
    CoTaskMemFree(v4);
  }
}
