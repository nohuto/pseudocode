/*
 * XREFs of ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803B91A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x1803BB8B4 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     AreItemsEqualByPath @ 0x1804F7670 (AreItemsEqualByPath.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetRealLocations(CPublishedItemsFolder *this, struct IShellItemArray **a2)
{
  CPublishedItemsFolder *v2; // rdi
  int TargetItemForIDList; // esi
  int v5; // r15d
  int v6; // eax
  const struct _ITEMIDLIST_RELATIVE *Ptr; // rax
  int v8; // r12d
  unsigned int v9; // r14d
  CPublishedItemsFolder *v11; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  void *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  _QWORD pData[2]; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  HDPA hdpa; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+74h] [rbp-Ch] BYREF

  v2 = (CPublishedItemsFolder *)((char *)this - 120);
  v11 = (CPublishedItemsFolder *)((char *)this - 120);
  *a2 = 0LL;
  if ( CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)((char *)this - 120)) )
  {
    TargetItemForIDList = CShellItemArrayAsCollection_CreateInstance(
                            0LL,
                            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                            &v13);
    if ( TargetItemForIDList >= 0 )
    {
      hdpa = 0LL;
      hdpa = g_pfn_DPA_Create(5);
      if ( hdpa )
      {
        pData[0] = *((_QWORD *)this + 8);
        v18 = 0;
        pData[1] = &hdpa;
        if ( SHCreateThread(
               (LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave,
               pData,
               0x208u,
               CPublishedItemsFolder::s_SyncEnumItems) )
        {
          TargetItemForIDList = v18;
          if ( v18 >= 0 )
          {
            v5 = 0;
            do
            {
              if ( hdpa )
                v6 = *(_DWORD *)hdpa;
              else
                v6 = 0;
              if ( v5 >= v6 )
                break;
              Ptr = (const struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(hdpa, v5);
              TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      v2,
                                      Ptr,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &v15);
              if ( TargetItemForIDList >= 0 )
              {
                TargetItemForIDList = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v14);
                if ( TargetItemForIDList >= 0 )
                {
                  v21 = 0x40000000;
                  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 48LL))(
                          v14,
                          0x40000000LL,
                          &v21) )
                  {
                    v8 = 1;
                    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v20) < 0 )
                      goto LABEL_26;
                    v9 = 0;
                    do
                    {
                      if ( v9 >= v20 )
                        break;
                      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                             v13,
                             v9,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v16) >= 0 )
                      {
                        if ( (unsigned int)AreItemsEqualByPath(v16, v14) )
                          v8 = 0;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                      }
                      ++v9;
                    }
                    while ( v8 );
                    if ( v8 )
LABEL_26:
                      TargetItemForIDList = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(
                                              v13,
                                              v14);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
                v2 = v11;
              }
              ++v5;
            }
            while ( TargetItemForIDList >= 0 );
            if ( TargetItemForIDList >= 0 )
              TargetItemForIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v13)(
                                      v13,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      a2);
          }
        }
        else
        {
          TargetItemForIDList = -2147467259;
        }
      }
      else
      {
        TargetItemForIDList = -2147024882;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( hdpa && !IsProcessShutdownInProgress() && hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        hdpa = 0LL;
        DPA_Destroy(0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)TargetItemForIDList;
}
