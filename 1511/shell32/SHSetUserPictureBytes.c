/*
 * XREFs of SHSetUserPictureBytes @ 0x1804EE5B8
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802C4CF0 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804ECF9C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x1804EDCA4 (SHCreateUserPictureFromPictureBytes.c)
 */

__int64 __fastcall SHSetUserPictureBytes(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const void *a3,
        unsigned int a4,
        char *a5)
{
  int AccountProps; // esi
  HRESULT v10; // r12d
  int v11; // eax
  __int64 v12; // r8
  void *v13; // r14
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-18h] BYREF
  UINT cb; // [rsp+80h] [rbp+30h] BYREF

  AccountProps = -2147024809;
  if ( a1 )
  {
    v10 = SHCoInitialize();
    pv = 0LL;
    cb = 0;
    v11 = SHCreateUserPictureFromPictureBytes(a2, a3, a4, a5, &pv, &cb);
    v13 = pv;
    AccountProps = v11;
    if ( v11 >= 0 )
    {
      AccountProps = _GetAccountProps(a1, (struct IPropertyStore **)&pv, v12);
      if ( AccountProps >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( v13 )
        {
          AccountProps = InitPropVariantFromBuffer(v13, cb, &ppropvar);
          ppropvar.vt = 65;
        }
        if ( AccountProps >= 0 )
        {
          AccountProps = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)pv + 48LL))(
                           pv,
                           &PKEY_SAM_UserPicture,
                           &ppropvar);
          if ( AccountProps >= 0 )
            AccountProps = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 56LL))(pv);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    LocalFree(v13);
    if ( !v10 )
      CoUninitialize();
  }
  return (unsigned int)AccountProps;
}
