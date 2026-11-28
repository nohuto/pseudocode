/*
 * XREFs of ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1800088B4 (-Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??1?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ @ 0x180008A54 (--1-$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180008AF0 (-Release@-$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetime.c)
 *     ??$FindEx@VCMatchSuspendedChild@CFSInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@CFSInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@PEA_K_K@Z @ 0x180008B50 (--$FindEx@VCMatchSuspendedChild@CFSInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSuspended.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSInterruptSource::SuspendChild(__int64 a1, char a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v3; // esi
  _QWORD *v7; // rbx
  int v8; // r14d
  BOOL v9; // edi
  struct CFSInterruptSource::CSuspendedChild *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rdi
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+38h] [rbp-28h] BYREF
  int v20; // [rsp+40h] [rbp-20h]
  struct CFSInterruptSource::CSuspendedChild *v21; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_DWORD *)(a1 + 52) )
  {
    v18 = 0LL;
    v7 = (_QWORD *)(a1 + 120);
    v19 = a3;
    v8 = (unsigned __int8)(a2 & 2) >> 1;
    v20 = v8;
    v9 = (int)CTSimpleFixedArray<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>>>::FindEx<CFSInterruptSource::CMatchSuspendedChild>(
                (_QWORD *)(a1 + 120),
                (__int64)&v19,
                (__int64)a3,
                &v21) >= 0;
    ATL::CComPtr<CFSInterruptSource::CSuspendedChild>::~CComPtr<CFSInterruptSource::CSuspendedChild>(&v18);
    if ( (a2 & 1) != 0 )
    {
      if ( v9 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8LL * (_QWORD)v21) + 16LL);
      }
      else
      {
        v3 = CFSInterruptSource::CSuspendedChild::Create(a3, v8, (IUnknown **)&v21);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v18, (__int64)v21);
          v14 = v7[1];
          v3 = 0;
          if ( v14 != v7[3]
            || (v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                       (__int64)v7,
                       v14 + 1),
                v3 >= 0) )
          {
            v15 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v15 )
            {
              v16 = v18;
              *v15 = v18;
              if ( v16 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
            }
          }
          ATL::CComPtr<CFSInterruptSource::CSuspendedChild>::~CComPtr<CFSInterruptSource::CSuspendedChild>(&v18);
          v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
          if ( v17 == CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
            CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)v21);
          else
            v17((volatile signed __int32 *)v21);
        }
      }
    }
    else if ( v9 )
    {
      v10 = v21;
      v11 = *(_QWORD *)(*v7 + 8LL * (_QWORD)v21);
      v12 = *(_DWORD *)(v11 + 16);
      if ( v12 > 0 )
        *(_DWORD *)(v11 + 16) = v12 - 1;
      if ( !*(_DWORD *)(v11 + 16) )
      {
        if ( (unsigned __int64)v10 >= v7[1] )
        {
          return (unsigned int)-2147316575;
        }
        else
        {
          ATL::CComPtr<CFSInterruptSource::CSuspendedChild>::~CComPtr<CFSInterruptSource::CSuspendedChild>((_QWORD *)(*v7 + 8LL * (_QWORD)v10));
          v13 = v7[1];
          if ( v10 != (struct CFSInterruptSource::CSuspendedChild *)(v13 - 1) )
            memmove(
              (void *)(*v7 + 8LL * (_QWORD)v10),
              (const void *)(*v7 + 8LL * (_QWORD)v10 + 8),
              8 * (v13 - (_QWORD)v10) - 8);
          --v7[1];
        }
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
