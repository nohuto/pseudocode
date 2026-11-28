/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A71B0
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A755C (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800A7A40 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800A7B18 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A87D0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800A8B10 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800A8D90 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8DB0 (-QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAB54 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_CreateRecycleBin(__int64 a1, const struct _GUID *a2, __int64 a3, void **a4)
{
  unsigned int v6; // edi
  int v8; // ebx
  __int64 (__fastcall *v9)(void *, _QWORD, __int64); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CRecycleBinBase *__hidden, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(CRecycleBinBase *__hidden, int); // rax
  void *v15; // rcx
  void (*v16)(void); // rax
  void *p; // [rsp+20h] [rbp-28h] BYREF
  void *v19; // [rsp+28h] [rbp-20h] BYREF

  v6 = (unsigned int)a2;
  v8 = CRecycleBinBase::CreateInstance((struct IUnknown *)a1, a2, &p);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)p + 136LL);
    if ( (char *)v9 == (char *)CRecycleBinBase::Initialize )
      v10 = CRecycleBinBase::Initialize(p, v6, a3);
    else
      v10 = v9(p, v6, a3);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v11 = **(__int64 (__fastcall ***)(CRecycleBinBase *__hidden, const struct _GUID *, void **))p;
      if ( v11 == CRecycleBinBase::QueryInterface )
        v12 = CRecycleBinBase::QueryInterface((CRecycleBinBase *)p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, &v19);
      else
        v12 = v11((CRecycleBinBase *)p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, &v19);
      if ( v12 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, *(unsigned int *)(a1 + 60));
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( v8 >= 0 )
      {
        if ( DPA_InsertPtr(*(HDPA *)(a1 + 64), 0x7FFFFFFF, p) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
          v13 = *(unsigned int *)(a1 + 20);
          v14 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, int))(*(_QWORD *)p + 80LL);
          if ( v14 == CRecycleBinBase::SuspendUpdating )
            CRecycleBinBase::SuspendUpdating((CRecycleBinBase *)p, v13);
          else
            v14((CRecycleBinBase *)p, v13);
          if ( a4 )
          {
            v15 = p;
            *a4 = p;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
      }
    }
    v16 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v16 == (char *)CRecycleBinBase::Release )
      CRecycleBinBase::Release((CRecycleBinBase *)p);
    else
      v16();
  }
  return (unsigned int)v8;
}
