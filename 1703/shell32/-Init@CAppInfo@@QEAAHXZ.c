/*
 * XREFs of ?Init@CAppInfo@@QEAAHXZ @ 0x180339780
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180339310 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803396C4 (-IconIndex@CAppInfo@@QEAAHXZ.c)
 */

_BOOL8 __fastcall CAppInfo::Init(PCWSTR *this)
{
  int v2; // ebx
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = (*(__int64 (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 24LL))(*this, (char *)this + 8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 32LL))(*this, (char *)this + 16);
    if ( v2 >= 0 )
    {
      if ( (unsigned int)CAppInfo::IconIndex((CAppInfo *)this) == -1 )
      {
        v2 = -2147467259;
      }
      else
      {
        v5 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
        if ( (**(int (__fastcall ***)(PCWSTR, GUID *, __int64 *))*this)(
               *this,
               &GUID_e1b15a0f_2139_44f2_8c6c_3d2ca890f9d9,
               &v5) < 0 )
        {
          v2 = SHSimpleItemFromAttributes(this[1], 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v4);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)v4 + 136LL))(
                   v4,
                   &PKEY_Company,
                   (char *)this + 24);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
          }
        }
        else
        {
          v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 24LL))(v5, (char *)this + 24);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      }
    }
  }
  return v2 >= 0;
}
