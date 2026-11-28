/*
 * XREFs of ?GetValue@CSecurityOwnerPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18049C680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::GetValue(
        const PROPVARIANT *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  LARGE_INTEGER hVal; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v11; // eax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( LOBYTE(this[3].vt) )
  {
    v11 = PropVariantCopy(a3, this + 2);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x604,
        (__int64)"shell\\shell32\\filefolderprop.cpp",
        (const char *)(unsigned int)v11);
      return v8;
    }
  }
  else
  {
    hVal = this[1].hVal;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(LARGE_INTEGER, GUID *, __int64 *))(*(_QWORD *)hVal.QuadPart + 32LL))(
           hVal,
           &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
           &v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1535LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\filefolderprop.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *, const struct _tagpropertykey *, int *, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
           v12,
           *(unsigned int *)&this[1].vt,
           this[1].bstrblobVal.pData,
           a2,
           &v13,
           a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1536LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  return 0LL;
}
