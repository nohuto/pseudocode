/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036310
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180006068 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18000E274 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x18000E4A4 (--1-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18000E4E0 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendChild(__int64 a1, char a2, const ITEMIDLIST *a3)
{
  int v3; // edi
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // r13
  int v12; // eax
  bool v13; // al
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  void (*v20)(void); // rax
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  struct FileSystemInterruptSource::CSuspendedChild *v22; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 60) )
  {
    v7 = (_QWORD *)(a1 + 2248);
    v8 = 0LL;
    v9 = 0LL;
    if ( *(_QWORD *)(a1 + 2256) )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(*v7 + 8 * v9);
        if ( ILIsEqual(a3, *(LPCITEMIDLIST *)(v10 + 24)) && ((a2 & 2) != 0) == (*(_BYTE *)(v10 + 32) != 0) )
          break;
        if ( ++v9 >= v7[1] )
          goto LABEL_22;
      }
      v8 = v9;
      v12 = 0;
    }
    else
    {
LABEL_22:
      v12 = -2147319765;
    }
    v13 = v12 >= 0;
    if ( (a2 & 1) != 0 )
    {
      if ( v13 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8 * v8) + 16LL);
      }
      else
      {
        v3 = FileSystemInterruptSource::CSuspendedChild::Create(
               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
               (a2 & 2) != 0,
               (IUnknown **)&v22);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v21, (__int64)v22);
          v17 = v7[1];
          v3 = 0;
          if ( v17 != v7[3]
            || (v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                       (__int64)v7,
                       v17 + 1),
                v3 >= 0) )
          {
            v18 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v18 )
            {
              v19 = v21;
              *v18 = v21;
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
            }
          }
          ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(&v21);
          v20 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
          if ( (char *)v20 == (char *)CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
            CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)v22);
          else
            v20();
        }
      }
    }
    else if ( v13 )
    {
      v14 = *(_QWORD *)(*v7 + 8 * v8);
      v15 = *(_DWORD *)(v14 + 16);
      if ( v15 > 0 )
        *(_DWORD *)(v14 + 16) = v15 - 1;
      if ( !*(_DWORD *)(v14 + 16) )
      {
        if ( v8 >= v7[1] )
        {
          return (unsigned int)-2147316575;
        }
        else
        {
          ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>((__int64 *)(*v7 + 8 * v8));
          v16 = v7[1];
          if ( v8 != v16 - 1 )
            memmove((void *)(*v7 + 8 * v8), (const void *)(*v7 + 8 * v8 + 8), 8 * (v16 - v8) - 8);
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
