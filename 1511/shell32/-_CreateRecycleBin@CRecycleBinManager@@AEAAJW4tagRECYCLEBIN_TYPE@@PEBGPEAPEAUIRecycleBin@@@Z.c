/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180023A34 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B0110 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B0484 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE8E0 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800B0720 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800B0990 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z @ 0x1800B0AA0 (-SetUsnSource@CRecycleBinBase@@UEAAJK@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800B0AE0 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800B0BD0 (-AddRef@CRecycleBinBase@@UEAAKXZ.c)
 *     ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B0BF0 (-QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_CreateRecycleBin(__int64 a1, const struct _GUID *a2, __int64 a3, void **a4)
{
  unsigned int v6; // r15d
  int v8; // esi
  __int64 (__fastcall *v9)(void *, _QWORD, __int64); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(CRecycleBinBase *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned int v13; // esi
  __int64 (__fastcall *v14)(CRecycleBinBase *__hidden, unsigned int); // rdi
  int v15; // eax
  unsigned int (__fastcall *v16)(CRecycleBinBase *__hidden); // rdi
  unsigned int v17; // r14d
  __int64 (__fastcall *v18)(CRecycleBinBase *__hidden, int); // rdi
  unsigned int (__fastcall *v19)(CRecycleBinBase *__hidden); // rdi
  CRecycleBinBase *v21; // rbx
  unsigned int (__fastcall *v22)(CRecycleBinBase *__hidden); // rdi
  void *p; // [rsp+20h] [rbp-28h] BYREF
  CRecycleBinBase *v24; // [rsp+28h] [rbp-20h] BYREF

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
        Interface = CRecycleBinBase::QueryInterface(
                      (CRecycleBinBase *)p,
                      &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
                      (void **)&v24);
      else
        Interface = v11((CRecycleBinBase *)p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, (void **)&v24);
      if ( Interface >= 0 )
      {
        v13 = *(_DWORD *)(a1 + 60);
        v14 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, unsigned int))(*(_QWORD *)v24 + 24LL);
        if ( v14 == CRecycleBinBase::SetUsnSource )
          v15 = CRecycleBinBase::SetUsnSource(v24, v13);
        else
          v15 = v14(v24, v13);
        v8 = v15;
        (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v24 + 16LL))(v24);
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
          v16 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)p + 8LL);
          if ( v16 == CRecycleBinBase::AddRef )
            CRecycleBinBase::AddRef((CRecycleBinBase *)p);
          else
            v16((CRecycleBinBase *)p);
          v17 = *(_DWORD *)(a1 + 20);
          v18 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, int))(*(_QWORD *)p + 80LL);
          if ( v18 == CRecycleBinBase::SuspendUpdating )
            CRecycleBinBase::SuspendUpdating((CRecycleBinBase *)p, v17);
          else
            v18((CRecycleBinBase *)p, v17);
          if ( a4 )
          {
            v21 = (CRecycleBinBase *)p;
            *a4 = p;
            v22 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v21 + 8LL);
            if ( v22 == CRecycleBinBase::AddRef )
              CRecycleBinBase::AddRef(v21);
            else
              v22(v21);
          }
        }
      }
    }
    v19 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)p + 16LL);
    if ( v19 == CRecycleBinBase::Release )
      CRecycleBinBase::Release((CRecycleBinBase *)p);
    else
      v19((CRecycleBinBase *)p);
  }
  return (unsigned int)v8;
}
