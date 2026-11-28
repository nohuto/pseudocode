/*
 * XREFs of ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x18007CE20 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V-.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18007CE90 (-Release@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifet.c)
 *     ?IsMatch@CSuspendedChild@LegacyInterruptSource@@QEBAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18007CF28 (-IsMatch@CSuspendedChild@LegacyInterruptSource@@QEBAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x18007E244 (-Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::SuspendChild(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v3; // esi
  char v5; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  int v9; // r14d
  __int64 v10; // rbp
  int v11; // eax
  BOOL v12; // eax
  struct LegacyInterruptSource::CSuspendedChild *v13; // rdx
  struct LegacyInterruptSource::CSuspendedChild *v14; // rbx
  __int64 v15; // rax
  struct LegacyInterruptSource::CSuspendedChild **v16; // r8
  void (__fastcall *v17)(struct LegacyInterruptSource::CSuspendedChild *); // rax
  void (__fastcall *v18)(struct LegacyInterruptSource::CSuspendedChild *); // rax
  __int64 v19; // rcx
  int v20; // eax
  struct LegacyInterruptSource::CSuspendedChild *v21; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v5 = a2;
  if ( (a2 & 4) != 0 || !*(_DWORD *)(a1 + 52) )
    return (unsigned int)v3;
  v7 = (_QWORD *)(a1 + 120);
  v8 = 0LL;
  v9 = (a2 >> 1) & 1;
  v10 = 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    while ( !LegacyInterruptSource::CSuspendedChild::IsMatch(
               *(LegacyInterruptSource::CSuspendedChild **)(*v7 + 8 * v10),
               a3,
               v9) )
    {
      if ( (unsigned __int64)++v10 >= v7[1] )
        goto LABEL_29;
    }
    v8 = v10;
    v11 = 0;
  }
  else
  {
LABEL_29:
    v11 = -2147319765;
  }
  v12 = v11 >= 0;
  if ( (v5 & 1) != 0 )
  {
    if ( v12 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*v7 + 8 * v8) + 16LL);
      return (unsigned int)v3;
    }
    v3 = LegacyInterruptSource::CSuspendedChild::Create(a3, v9, &v21);
    if ( v3 >= 0 )
    {
      v13 = v21;
      v14 = v21;
      if ( v21 )
      {
        (*(void (__fastcall **)(struct LegacyInterruptSource::CSuspendedChild *))(*(_QWORD *)v21 + 8LL))(v21);
        v13 = v21;
      }
      v15 = v7[1];
      v3 = 0;
      if ( v15 == v7[3] )
      {
        v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               (__int64)v7,
               v15 + 1);
        if ( v3 < 0 )
          goto LABEL_16;
        v13 = v21;
      }
      v16 = (struct LegacyInterruptSource::CSuspendedChild **)(*v7 + 8 * v7[1]++);
      if ( !v16 )
      {
LABEL_17:
        if ( v14 )
        {
          v17 = *(void (__fastcall **)(struct LegacyInterruptSource::CSuspendedChild *))(*(_QWORD *)v14 + 16LL);
          if ( (char *)v17 == (char *)CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
            CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v14);
          else
            v17(v14);
          v13 = v21;
        }
        v18 = *(void (__fastcall **)(struct LegacyInterruptSource::CSuspendedChild *))(*(_QWORD *)v13 + 16LL);
        if ( (char *)v18 == (char *)CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
          CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v13);
        else
          v18(v13);
        return (unsigned int)v3;
      }
      *v16 = v14;
      if ( v14 )
        (*(void (__fastcall **)(struct LegacyInterruptSource::CSuspendedChild *))(*(_QWORD *)v14 + 8LL))(v14);
LABEL_16:
      v13 = v21;
      goto LABEL_17;
    }
  }
  else if ( v12 )
  {
    v19 = *(_QWORD *)(*v7 + 8 * v8);
    v20 = *(_DWORD *)(v19 + 16);
    if ( v20 > 0 )
      *(_DWORD *)(v19 + 16) = v20 - 1;
    if ( !*(_DWORD *)(v19 + 16) )
      return (unsigned int)CTSimpleArray<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>>::RemoveAt(
                             v7,
                             v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
