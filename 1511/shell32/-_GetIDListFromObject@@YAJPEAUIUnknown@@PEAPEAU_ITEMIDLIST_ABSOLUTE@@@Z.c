/*
 * XREFs of ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180560BDC
 * Callers:
 *     PropVariantToIDList @ 0x180560CD0 (PropVariantToIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetIDListFromObject(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v6) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v7 + 40LL))(v7, a2);
        if ( v4 >= 1 )
          v4 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v6 + 40LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
