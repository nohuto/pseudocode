/*
 * XREFs of ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045578
 * Callers:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180299A00 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x1802A0268 (-_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObjEx(
        struct IDataObject *a1,
        __int64 a2,
        struct tagSTGMEDIUM *a3,
        const struct _IDA **a4)
{
  int v6; // edi
  struct _IDA *v7; // rax
  SIZE_T v8; // rax
  unsigned __int16 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  v11 = 0LL;
  v13 = -1;
  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  v10 = g_cfHIDA_Storage;
  v12 = 1;
  v14 = 1;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *))a1->lpVtbl->GetData)(a1, &v10);
  if ( v6 >= 0 )
  {
    v7 = (struct _IDA *)GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( v7 )
    {
      if ( (unsigned int)EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_749890873_63402517_FeatureDescriptorDetails) )
      {
        v8 = GlobalSize(a3->hBitmap);
        v6 = _ValidateCIDAExtent(*a4, v8);
        if ( v6 < 0 )
        {
          GlobalUnlock(a3->hBitmap);
          *a4 = 0LL;
          ReleaseStgMedium(a3);
        }
      }
    }
    else
    {
      ReleaseStgMedium(a3);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v6;
}
