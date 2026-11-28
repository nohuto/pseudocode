/*
 * XREFs of ?Init@CAppInfo@@QEAAHXZ @ 0x1803BD23C
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803BCE40 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803BD16C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 */

__int64 __fastcall CAppInfo::Init(PCWSTR *this)
{
  PCWSTR v1; // rdi
  int v3; // esi
  unsigned int v4; // esi
  void *v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF

  v1 = *this;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(PCWSTR, char *))(*(_QWORD *)v1 + 24LL))(v1, (char *)this + 8) < 0
    || (*(int (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 32LL))(*this, (char *)this + 16) < 0
    || (unsigned int)CAppInfo::IconIndex((CAppInfo *)this) == -1 )
  {
    goto LABEL_10;
  }
  if ( (**(int (__fastcall ***)(PCWSTR, GUID *, __int64 *))*this)(
         *this,
         &GUID_e1b15a0f_2139_44f2_8c6c_3d2ca890f9d9,
         &v7) < 0 )
  {
    if ( (int)SHSimpleItemFromAttributes(this[1], 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) < 0 )
      goto LABEL_10;
    v3 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_Company,
           (char *)this + 24);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 24LL))(v7, (char *)this + 24);
  }
  if ( v3 >= 0 )
  {
    v4 = 1;
    goto LABEL_11;
  }
LABEL_10:
  v4 = 0;
LABEL_11:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v4;
}
