/*
 * XREFs of ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804681C4
 * Callers:
 *     ?DestroyElement@CSFStorage@@UEAAJPEBG@Z @ 0x180467790 (-DestroyElement@CSFStorage@@UEAAJPEBG@Z.c)
 *     ?RenameElement@CSFStorage@@UEAAJPEBG0@Z @ 0x180467AE0 (-RenameElement@CSFStorage@@UEAAJPEBG0@Z.c)
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180467FF0 (-_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1804680BC (-_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSFStorage::_ParseAndVerify(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int v5; // ebx
  struct _ITEMID_CHILD *v6; // rcx
  struct _ITEMIDLIST_RELATIVE *v8; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(CSFStorage *, _QWORD, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)this + 24LL))(
         this,
         0LL,
         a3,
         a2,
         0LL,
         &v8,
         0LL);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)ILIsChild(v8) )
    {
      *a4 = v6;
    }
    else
    {
      v5 = -2147467259;
      CoTaskMemFree(v6);
    }
  }
  return (unsigned int)v5;
}
