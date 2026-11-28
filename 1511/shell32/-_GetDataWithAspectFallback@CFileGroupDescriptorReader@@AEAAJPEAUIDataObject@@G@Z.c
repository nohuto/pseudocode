/*
 * XREFs of ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804A2E68
 * Callers:
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804A2498 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::_GetDataWithAspectFallback(
        CFileGroupDescriptorReader *this,
        struct IDataObject *a2,
        __int16 a3)
{
  int v5; // eax
  int v6; // edx
  struct IDataObjectVtbl *lpVtbl; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+34h] [rbp-34h]
  int v13; // [rsp+38h] [rbp-30h]

  v10 = 0LL;
  LOWORD(SecuritySet) = a3;
  v13 = 1;
  v5 = -(*((_DWORD *)this + 11) != 4);
  v12 = -1;
  v11 = v5 + 4;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, BOOL *, CFileGroupDescriptorReader *))a2->lpVtbl->GetData)(
         a2,
         &SecuritySet,
         this);
  if ( v6 < 0 )
  {
    lpVtbl = a2->lpVtbl;
    v11 = 1;
    v6 = ((__int64 (__fastcall *)(struct IDataObject *, BOOL *, CFileGroupDescriptorReader *))lpVtbl->GetData)(
           a2,
           &SecuritySet,
           this);
    if ( v6 >= 0 )
      *((_DWORD *)this + 10) = v11;
  }
  else
  {
    *((_DWORD *)this + 10) = v11;
  }
  return (unsigned int)v6;
}
