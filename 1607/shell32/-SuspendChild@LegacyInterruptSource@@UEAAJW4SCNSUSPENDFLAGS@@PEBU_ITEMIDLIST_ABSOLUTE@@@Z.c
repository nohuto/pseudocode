/*
 * XREFs of ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EB6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCMatchSuspendedChild@LegacyInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@LegacyInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@PEA_K_K@Z @ 0x1802E9550 (--$FindEx@VCMatchSuspendedChild@LegacyInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSuspen.c)
 *     ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1802EA024 (-Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x1802EB38C (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall LegacyInterruptSource::SuspendChild(__int64 a1, char a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v3; // edi
  _QWORD *v6; // rbx
  int v7; // r14d
  BOOL v8; // esi
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  struct LegacyInterruptSource::CSuspendedChild *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+40h] [rbp-20h]
  struct LegacyInterruptSource::CSuspendedChild *v19; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_DWORD *)(a1 + 52) )
  {
    v16 = 0LL;
    v6 = (_QWORD *)(a1 + 120);
    v17 = a3;
    v7 = (unsigned __int8)(a2 & 2) >> 1;
    v18 = v7;
    v8 = (int)CTSimpleFixedArray<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>>::FindEx<LegacyInterruptSource::CMatchSuspendedChild>(
                (_QWORD *)(a1 + 120),
                (__int64)&v17,
                (__int64)a3,
                &v19) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
    if ( (a2 & 1) != 0 )
    {
      if ( v8 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v6 + 8LL * (_QWORD)v19) + 16LL);
      }
      else
      {
        v3 = LegacyInterruptSource::CSuspendedChild::Create(a3, v7, (IUnknown **)&v19);
        if ( v3 >= 0 )
        {
          ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
            &v16,
            (__int64)v19);
          v9 = v6[1];
          v3 = 0;
          if ( v9 != v6[3]
            || (v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                       v6,
                       v9 + 1),
                v3 >= 0) )
          {
            v10 = (_QWORD *)(*v6 + 8 * v6[1]++);
            if ( v10 )
            {
              v11 = v16;
              *v10 = v16;
              if ( v11 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
          (*(void (__fastcall **)(struct LegacyInterruptSource::CSuspendedChild *))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    else if ( v8 )
    {
      v12 = v19;
      v13 = *(_QWORD *)(*v6 + 8LL * (_QWORD)v19);
      v14 = *(_DWORD *)(v13 + 16);
      if ( v14 > 0 )
        *(_DWORD *)(v13 + 16) = v14 - 1;
      if ( !*(_DWORD *)(v13 + 16) )
        return (unsigned int)CTSimpleArray<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>>::RemoveAt(
                               v6,
                               (unsigned __int64)v12);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
