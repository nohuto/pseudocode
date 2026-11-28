/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802EA4D4
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E71B0 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E7880 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800D0090 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251500 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802E9640 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     DataObj_CanGoAsync @ 0x18042E62C (DataObj_CanGoAsync.c)
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        IUnknown *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  int v9; // edx
  int v10; // esi
  _QWORD *v11; // r10
  _QWORD *v12; // rbp
  struct IStream **v14; // rbx
  int v15; // edx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v10 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v11 = pData;
    *((_QWORD *)pData + 1) = a2;
    v11[4] = a4;
    *v11 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    v12 = pData;
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
        goto LABEL_4;
    }
    else
    {
      if ( !a3 )
      {
LABEL_6:
        CBitBucket::_DispatchThreadProc(v12, v9);
        return 0;
      }
      if ( !(unsigned int)DataObj_CanGoAsync(a3) )
      {
LABEL_4:
        if ( a3 )
        {
          v12[2] = a3;
          ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
        }
        goto LABEL_6;
      }
    }
    v14 = (struct IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v14, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface(v14 + 3);
      CBitBucket::Release((CBitBucket *)*v14, v15);
      LocalFree(v14);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
