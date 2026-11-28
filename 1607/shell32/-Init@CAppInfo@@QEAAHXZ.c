/*
 * XREFs of ?Init@CAppInfo@@QEAAHXZ @ 0x1803CC3C0
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180048908 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803CC30C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 */

__int64 __fastcall CAppInfo::Init(PCWSTR *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( (*(int (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 24LL))(*this, (char *)this + 8) < 0
    || (*(int (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 32LL))(*this, (char *)this + 16) < 0
    || (unsigned int)CAppInfo::IconIndex((CAppInfo *)this) == -1 )
  {
    goto LABEL_10;
  }
  if ( (**(int (__fastcall ***)(PCWSTR, GUID *, __int64 *))*this)(
         *this,
         &GUID_e1b15a0f_2139_44f2_8c6c_3d2ca890f9d9,
         &v6) < 0 )
  {
    if ( (int)SHSimpleItemFromAttributes(this[1], 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) < 0 )
      goto LABEL_10;
    v2 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_Company,
           (char *)this + 24);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, (char *)this + 24);
  }
  if ( v2 >= 0 )
  {
    v3 = 1;
    goto LABEL_11;
  }
LABEL_10:
  v3 = 0;
LABEL_11:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v3;
}
