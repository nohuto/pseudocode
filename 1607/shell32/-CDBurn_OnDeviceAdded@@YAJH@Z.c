/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18026BCB0
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18007D850 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18026BF00 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18007DE68 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18007DEDC (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x180274144 (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802742E4 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x180274B3C (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180275EA4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x180277A04 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x180277B38 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1802780C8 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     WPP_SF_SDD @ 0x18027AFD4 (WPP_SF_SDD.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

__int64 __fastcall CDBurn_OnDeviceAdded(unsigned int a1)
{
  unsigned int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // edi
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r9
  int v8; // ebx
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  int v14; // edx
  unsigned __int16 *v15; // rcx
  struct IDiscRecorder2 *i; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  struct IEnumVARIANT *v20; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v22[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v23[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v19) = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
      v1,
      IsIMAPISupported);
  if ( !IsIMAPISupported )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v20 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v20);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v20->lpVtbl[1].Release)(v20);
      for ( i = 0LL; !CCDBurn::_GetNextDiscRecorder(v20, &i); ATL::CComPtr<ITipAutoCompleteClient>::Release(&i) )
      {
        if ( CCDBurn::_GetDiscRecorderVolumeName(i, v22, v6) >= 0
          && (int)CCDBurn::_GetDiscRecorderInfo(i, &v18, &v17) >= 0 )
        {
          v8 = v17;
          v9 = v18;
          CCDBurn::_SetCachedDriveInfo(v22, v18, v17, v7);
          CCDBurn::_SetCachedStagingInfo(v22, 1);
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, v10, (unsigned int)v22, v9, v8);
          if ( v8 )
          {
            v11 = 1;
            v12 = 0;
            v13 = 4LL;
            do
            {
              if ( (v11 & v9) != 0 )
                v12 += v11;
              v11 *= 2;
              --v13;
            }
            while ( v13 );
            if ( v12 > v4 )
            {
              DiscMaster = StringCchCopyW(v23, 260LL, (char *)v22);
              v4 = v12;
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&i);
      v1 = v19;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v14 = 0;
      v15 = (unsigned __int16 *)v23;
    }
    else
    {
      v14 = 1;
      v15 = (unsigned __int16 *)&pszPath;
    }
    CCDBurn::_SetDefaultBurnVolumeName(v15, v14);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
