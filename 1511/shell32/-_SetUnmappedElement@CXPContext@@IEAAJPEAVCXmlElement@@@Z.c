/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x180527F08
 * Callers:
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180526794 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CXPContext::_SetUnmappedElement(CXPContext *this, struct CXmlElement *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CSparseCallback *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 6);
  v3 = 0;
  *((_QWORD *)this + 2) = a2;
  if ( v2 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, CSparseCallback **))(*(_QWORD *)v2 + 32LL))(
           v2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v6 = 0LL;
      v3 = (**(__int64 (__fastcall ***)(CSparseCallback *, GUID *, __int64 *))v7)(v7, &IID_CUnmappedXmlStorage, &v6);
      if ( v3 >= 0 )
        *((_QWORD *)this + 2) = *(_QWORD *)(v6 + 16);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v7);
  }
  return (unsigned int)v3;
}
