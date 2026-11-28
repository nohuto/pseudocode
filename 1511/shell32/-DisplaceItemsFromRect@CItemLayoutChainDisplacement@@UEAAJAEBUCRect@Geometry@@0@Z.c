/*
 * XREFs of ?DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C9B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805BE4D0 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1805C0234 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@V-$CRefCountedObject@V-$CCoSimpleArray@W4DISPLACEME.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805C63D4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@UChainLink@CItemLayoutChainDisplacemen.c)
 *     ??$s_EnumAdaptor@V_lambda_132d64f5297c2e0b26e1b2eeaace1464_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_132d64f5297c2e0b26e1b2eeaace1464_@@AEBU_GUID@@AEA_N@Z @ 0x1805C976C (--$s_EnumAdaptor@V_lambda_132d64f5297c2e0b26e1b2eeaace1464_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ??$s_EnumAdaptor@V_lambda_742e65ca442b7808a90f851049ad61d9_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_742e65ca442b7808a90f851049ad61d9_@@AEBU_GUID@@AEA_N@Z @ 0x1805C9838 (--$s_EnumAdaptor@V_lambda_742e65ca442b7808a90f851049ad61d9_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ??$s_EnumAdaptor@V_lambda_b6c58eb705b73cae5c08f20206610c4a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b6c58eb705b73cae5c08f20206610c4a_@@AEBU_GUID@@AEA_N@Z @ 0x1805C9914 (--$s_EnumAdaptor@V_lambda_b6c58eb705b73cae5c08f20206610c4a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ?_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@PEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@PEAH@Z @ 0x1805CA0E0 (-_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@.c)
 */

__int64 __fastcall CItemLayoutChainDisplacement::DisplaceItemsFromRect(
        CItemLayoutChainDisplacement *this,
        LONG *a2,
        const struct Geometry::CRect *a3)
{
  __int64 v3; // rdi
  int v5; // r13d
  __int128 v8; // xmm0
  LONG v9; // r9d
  int v10; // ecx
  LONG v11; // r10d
  int v12; // edx
  int v13; // eax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned __int64 v16; // r12
  BOOL v17; // r14d
  unsigned int x; // esi
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  int v23; // esi
  int v24; // eax
  __int128 v25; // xmm0
  unsigned __int64 v26; // rsi
  __int64 v27; // r13
  __int128 v28; // xmm6
  const struct Geometry::CRect *v29; // rdi
  const struct Geometry::CRect *v30; // rbx
  __int64 v31; // r14
  bool v32; // zf
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rax
  __int128 v41; // [rsp+38h] [rbp-49h] BYREF
  __int64 v42; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v43; // [rsp+50h] [rbp-31h]
  __int64 v44; // [rsp+58h] [rbp-29h]
  __int64 v45; // [rsp+60h] [rbp-21h]
  __int64 v46; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int64 v47; // [rsp+70h] [rbp-11h]
  __int64 v48; // [rsp+78h] [rbp-9h]
  __int128 v49; // [rsp+80h] [rbp-1h]
  BOOL SecuritySet; // [rsp+E8h] [rbp+67h] BYREF
  const struct Geometry::CRect *v51; // [rsp+F0h] [rbp+6Fh] BYREF
  struct tagPOINT v52; // [rsp+F8h] [rbp+77h] BYREF
  struct tagPOINT *v53; // [rsp+100h] [rbp+7Fh] BYREF

  v51 = (const struct Geometry::CRect *)a2;
  v3 = *((_QWORD *)this + 2);
  v5 = -2147467259;
  SecuritySet = -2147467259;
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  v9 = *a2;
  v10 = a2[2] - *a2;
  v11 = a2[1];
  v12 = a2[3] - v11;
  v13 = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  v14 = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  v41 = v8;
  if ( v13 == v10 && v14 == v12 )
  {
    v52.x = v9;
    v52.y = v11;
    if ( Geometry::CRect::Contains((Geometry::CRect *)&v41, &v52) )
    {
      v16 = 0LL;
      v17 = 0;
      v46 = 0LL;
      x = 0;
      v48 = 0LL;
      *(_QWORD *)&v49 = 0LL;
      v47 = 0LL;
      v52.x = 0;
      if ( *((_DWORD *)this + 10) )
      {
        while ( 1 )
        {
          v19 = *((_QWORD *)this + 7);
          v20 = 0LL;
          *(_QWORD *)&v41 = 0LL;
          if ( v19 )
          {
            v21 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v19,
                    *((_DWORD *)this + 11),
                    (unsigned __int8 *)&v52);
            if ( *(_DWORD *)v21 == 1 )
            {
              Microsoft::WRL::ComPtr<IDispatchNotification>::operator=((__int64 *)&v41, (__int64 *)(v21 + 8));
              v20 = (_QWORD *)v41;
              v22 = 0LL;
              if ( *(_QWORD *)(v41 + 16) )
              {
                v23 = (int)v53;
                do
                {
                  v24 = -2147316575;
                  if ( v22 < v20[2] )
                  {
                    v23 = *(_DWORD *)(v20[1] + 4 * v22);
                    v24 = 0;
                  }
                  if ( v24 >= 0 )
                  {
                    v42 = 0LL;
                    v43 = 0LL;
                    v44 = 0LL;
                    v25 = *(_OWORD *)v51;
                    v45 = 0LL;
                    SecuritySet = 0;
                    v41 = v25;
                    if ( (int)CItemLayoutChainDisplacement::_TryToCreateChain(
                                (_DWORD)this,
                                (unsigned int)&v41,
                                v23,
                                (unsigned int)&v42,
                                (__int64)&SecuritySet) >= 0
                      && (!v17 || (int)(*((_DWORD *)this + 16) + abs32(SecuritySet)) < (int)abs32(v17)) )
                    {
                      v17 = SecuritySet;
                      CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll((__int64)&v46);
                      v16 = v43;
                      v46 = v42;
                      v48 = v44;
                      *(_QWORD *)&v49 = v45;
                      v42 = 0LL;
                      v5 = 0;
                      v44 = 0LL;
                      v43 = 0LL;
                      v45 = 0LL;
                      v47 = v16;
                    }
                    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll((__int64)&v42);
                  }
                  ++v22;
                }
                while ( v22 < v20[2] );
                LODWORD(v53) = v23;
                x = v52.x;
                SecuritySet = v5;
              }
            }
          }
          if ( v5 >= 0 )
            break;
          if ( v20 )
            (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
          v52.x = ++x;
          if ( x >= *((_DWORD *)this + 10) )
            goto LABEL_26;
        }
        if ( v20 )
          (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
LABEL_26:
        if ( v5 >= 0 )
        {
          v26 = 0LL;
          if ( v16 )
          {
            v27 = v46;
            *((_QWORD *)&v41 + 1) = &v51;
            *(_QWORD *)&v41 = this;
            v28 = v41;
            do
            {
              v29 = 0LL;
              v51 = 0LL;
              if ( v26 < v16 )
              {
                if ( *(_QWORD *)(v27 + 8 * v26) )
                {
                  v52 = *(struct tagPOINT *)(v27 + 8 * v26);
                  v29 = (const struct Geometry::CRect *)v52;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v52);
                  v30 = v51;
                  v51 = v29;
                  if ( v30 )
                  {
                    (*(void (__fastcall **)(const struct Geometry::CRect *))(*(_QWORD *)v30 + 16LL))(v30);
                    v29 = v51;
                  }
                }
              }
              v31 = *((_QWORD *)v29 + 1);
              if ( v31 )
              {
                v52 = (struct tagPOINT)this;
                v32 = *(_QWORD *)(v31 + 16) == 0LL;
                v15 = 1LL;
                v53 = &v52;
                *(_QWORD *)&v41 = &v53;
                if ( !v32 )
                {
                  v33 = 0LL;
                  do
                  {
                    if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 4) )
                      break;
                    v34 = *(_QWORD *)(v31 + 16);
                    if ( *(_DWORD *)(v34 + 24 * v33) == 1 )
                      v15 = (unsigned int)CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_132d64f5297c2e0b26e1b2eeaace1464_>(
                                            (__int64)&v41,
                                            v34 + 24 * v33 + 4);
                    v33 = (unsigned int)(v33 + 1);
                  }
                  while ( (_DWORD)v15 );
                  v29 = v51;
                }
              }
              v35 = *((_QWORD *)v29 + 1);
              if ( v35 )
              {
                v41 = v28;
                v32 = *(_QWORD *)(v35 + 16) == 0LL;
                v15 = 1LL;
                v52 = (struct tagPOINT)&v41;
                v53 = &v52;
                if ( !v32 )
                {
                  v36 = 0LL;
                  do
                  {
                    if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 4) )
                      break;
                    if ( *(_DWORD *)(*(_QWORD *)(v35 + 16) + 24 * v36) == 1 )
                      v15 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b6c58eb705b73cae5c08f20206610c4a_>((_QWORD **)&v53);
                    v36 = (unsigned int)(v36 + 1);
                  }
                  while ( (_DWORD)v15 );
                  v29 = v51;
                }
              }
              v37 = *((_QWORD *)v29 + 1);
              if ( v37 )
              {
                v52 = (struct tagPOINT)this;
                v32 = *(_QWORD *)(v37 + 16) == 0LL;
                v15 = 1LL;
                v53 = &v52;
                *(_QWORD *)&v41 = &v53;
                if ( !v32 )
                {
                  v38 = 0LL;
                  do
                  {
                    if ( (unsigned int)v38 >= *(_DWORD *)(v37 + 4) )
                      break;
                    v39 = *(_QWORD *)(v37 + 16);
                    if ( *(_DWORD *)(v39 + 24 * v38) == 1 )
                      v15 = (unsigned int)CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_742e65ca442b7808a90f851049ad61d9_>(
                                            (__int64)&v41,
                                            v39 + 24 * v38 + 4);
                    v38 = (unsigned int)(v38 + 1);
                  }
                  while ( (_DWORD)v15 );
                  v29 = v51;
                }
              }
              if ( v29 )
              {
                v51 = 0LL;
                (*(void (__fastcall **)(const struct Geometry::CRect *, __int64))(*(_QWORD *)v29 + 16LL))(v29, v15);
              }
              ++v26;
            }
            while ( v26 < v16 );
            v5 = SecuritySet;
          }
        }
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll((__int64)&v46);
    }
  }
  return (unsigned int)v5;
}
