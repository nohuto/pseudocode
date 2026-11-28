/*
 * XREFs of ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x1803B30E4
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x1803B0B00 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802F3E14 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803AFEA4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x1803B0114 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCase.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803B544C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x180554380 (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

__int64 __fastcall CItemSidMapping::Initialize(CItemSidMapping *this, struct IShellItem *a2)
{
  int ConnectedSids; // eax
  __int64 v5; // rdx
  int v6; // ebx
  LPCWCH *v7; // rsi
  __int64 v8; // r14
  int inserted; // eax
  int Instance; // eax
  int v11; // eax
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  TraceShellItem(L"CItemSidMapping: Looking at ", a2, L" to populate SIDs");
  ConnectedSids = _GetConnectedSids(0, (unsigned __int16 ***)&pv, (unsigned int *)&v13);
  v6 = ConnectedSids;
  if ( ConnectedSids < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
        ConnectedSids);
  }
  else
  {
    if ( (_DWORD)v13 )
    {
      v7 = (LPCWCH *)pv;
      v8 = (unsigned int)v13;
      do
      {
        if ( v6 < 0 )
          goto LABEL_11;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          (_QWORD *)this + 4,
          v5,
          v7,
          &v13);
        inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                     (_QWORD *)this + 4,
                     v7,
                     v13);
        v6 = inserted;
        if ( inserted < 0 )
        {
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCu,
              (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              inserted);
        }
        else
        {
          *v7 = 0LL;
        }
        if ( v6 < 0 )
LABEL_11:
          LocalFree((HLOCAL)*v7);
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(pv);
  }
  if ( v6 >= 0 )
  {
    Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)this + 2);
    v6 = Instance;
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xFu,
          (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
          Instance);
    }
    else
    {
      v11 = CSimpleEnumString_CreateInstance(1, (struct CSimpleEnumString **)this + 3);
      v6 = v11;
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xEu,
            (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
            v11);
        SafeRelease<IViewSettings>((__int64 *)this + 2);
      }
      else
      {
        IUnknown_Set((IUnknown **)this + 1, (IUnknown *)a2);
      }
    }
  }
  return (unsigned int)v6;
}
