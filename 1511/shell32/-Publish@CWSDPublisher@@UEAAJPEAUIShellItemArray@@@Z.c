/*
 * XREFs of ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18038C270
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x18038CA58 (-Release@CItemSidMapping@@QEAAKXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x18038E4C0 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x18038F92C (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18038FA34 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180390730 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CWSDPublisher::Publish(CWSDPublisher *this, struct IShellItemArray *a2)
{
  int v4; // eax
  int v5; // esi
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int i; // ebx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // r14
  CItemSidMapping *v14; // rcx
  __int64 v15; // rcx
  unsigned __int16 v16; // dx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x3Fu, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
  v4 = CWSDPublisher::_EnterExclusive(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_HomeGroupCollection,
                 0LL,
                 1u,
                 &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                 (LPVOID *)&pProxy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x43u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
      goto LABEL_40;
    }
    v7 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
    v5 = v7;
    if ( v7 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
        goto LABEL_36;
      v16 = 66;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))pProxy->lpVtbl[2].Release)(pProxy, &v18);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = -2147467259;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0 )
        {
          if ( v20 )
          {
            v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v21);
            if ( v5 >= 0 )
            {
              if ( v21 )
              {
                v22 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                       &v22,
                       v21);
                v5 = v8;
                if ( v8 < 0 )
                {
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                      0x40u,
                      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                      v8);
                  }
                }
                else
                {
                  v5 = CWSDPublisher::_PopulateSids(v9, v18, v20, a2, v21, &v22);
                  if ( v5 >= 0 )
                  {
                    v5 = 1;
                    for ( i = 0; i < v20; ++i )
                    {
                      if ( (int)CWSDPublisher::_PublishToHomegroup(this) >= 0 )
                        v5 = 0;
                    }
                  }
                }
                v11 = v23;
                v12 = 0LL;
                if ( v23 )
                {
                  v13 = v22;
                  do
                  {
                    v14 = *(CItemSidMapping **)(v13 + 8 * v12);
                    if ( v14 )
                      CItemSidMapping::Release(v14);
                    ++v12;
                  }
                  while ( v12 < v11 );
                }
                CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
                CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        goto LABEL_36;
      }
      v15 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
      {
LABEL_36:
        ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
LABEL_40:
        CWSDPublisher::_LeaveExclusive(this);
        return (unsigned int)v5;
      }
      v16 = 65;
    }
    WPP_SF_d(*(_QWORD *)(v15 + 96), v16, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v7);
    goto LABEL_36;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x44u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      v4);
  return (unsigned int)v5;
}
